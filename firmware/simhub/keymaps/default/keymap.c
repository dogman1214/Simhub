// Copyright 2026 Raghav Sharma (@dogman1214)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layer_names {
    _DESKTOP,
    _GAMING
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_DESKTOP] = LAYOUT(
        KC_7,    KC_8,    KC_9,    KC_MUTE,
        KC_4,    KC_5,    KC_6,    KC_0,
        KC_1,    KC_2,    KC_3,    KC_ENT
    ),
    [_GAMING] = LAYOUT(
        KC_F13,  KC_F14,  KC_F15,  KC_F16,
        KC_F17,  KC_F18,  KC_F19,  KC_F20,
        KC_F21,  KC_F22,  KC_F23,  KC_F24
    )
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_DESKTOP] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_GAMING]  = { ENCODER_CCW_CW(KC_PGDN, KC_PGUP) }
};
#endif

void keyboard_post_init_user(void) {
    gpio_set_pin_input_high(ENCODER_BUTTON_PIN);
}

void matrix_scan_user(void) {
    static bool     initialized = false;
    static bool     debounced   = false;
    static bool     last_raw    = false;
    static uint16_t changed_at  = 0;

    if (timer_read32() < 200) {
        return;
    }

    bool raw = !gpio_read_pin(ENCODER_BUTTON_PIN);
    if (!initialized) {
        initialized = true;
        debounced   = raw;
        last_raw    = raw;
        changed_at  = timer_read();
        return;
    }

    if (raw != last_raw) {
        last_raw   = raw;
        changed_at = timer_read();
    }

    if (raw != debounced && timer_elapsed(changed_at) >= 25) {
        debounced = raw;
        if (debounced) {
            layer_invert(_GAMING);
        }
    }
}
