# Simhub
A custom-designed macropad design for my sim-racing use, and for general purpose as well.
The physical build is in progress, waiting on 3d-printed parts. Soldered everything.

# Features:
* 3D - printed custom case
* 3 x 4 switch arrangement
* EC11 rotary encoder, with a switch built in
* USB-C connectivity

# Final Product:
https://drive.google.com/file/d/1Tjz2Xz2tvOZm16LzNHr9qllTlRP8kTNd/view?usp=sharing
<img width="3000" height="4000" alt="20261231_141302" src="https://github.com/user-attachments/assets/d7d0497d-7dbd-4c3b-a3ed-aea7b4407289" />

# CAD Model:

Everything is secured in place with 4 M3 screws and bolts, with the bolts serving a dual purpose as the base legs. The case is to be 3d-printed, along with the knob for the rotary encoder.

![CAD](assets/cad.jpg)
The render was made in Blender
The model was made in FreeCAD.

# PCB
This is the PCB, it was designed in KiCad.

Schematic ![Schematic](assets/schematic.jpg)

PCB ![PCB](assets/pcb.jpg)

# Firmware
This hackpad uses QMK firmware for everything.
Since it was designed with video-game assistance in mind, you have to map all the keys in-game to use them.

*This keyboard has two modes.*

To swap between custom in-game keyboard usage and a normal numpad style keyboard, click down on the rotary encoder.



### BOM:
This is eveyrthing you need to make this macropad:
* 12x Cherry MX Switches
* 12x DSA Keycaps
* 4x M3x16mm nuts and bolts
* 1x EC11 Rotary Encoder
* 1x XIAO RP2040
* 1x Case (3 printed parts)

# Bill of Materials - what you'll realistically buy

| Item Number              | Description                                                   | Quantity | Unit Price (USD) | Extended Price (USD) | Vendor                | Link |
|--------------------------|---------------------------------------------------------------|----------|------------------|----------------------|-----------------------|------|
| 4809-EC11E15204A3-ND     | EC11E15204A3 Alps Alpine ENCODER INCREM QUAD VERT PC PIN      | 1        | 4.41             | 4.41                 | Digi-Key              | https://www.digikey.com/en/products/detail/alps-alpine/EC11E15204A3/21721644 |
| 1597-102010428-ND        | 102010428 Seeed Technology Co., Ltd XIAO RP2040               | 1        | 4.88             | 4.88                 | Digi-Key              | https://www.digikey.com/en/products/detail/seeed-technology-co-ltd/102010428/14672129 |
| CHERRY MX2A RGB Brown Kit| 36 mechanical keyboard switches (tactile, no click)           | 1        | 19.99            | 19.99                | Amazon                | https://www.amazon.com/dp/B0FYR9Z777 |
| Fgruh 750PCS M3 Screws   | M3 hex socket bolts/nuts/washers set                          | 1        | 9.99             | 9.99                 | Amazon                | https://www.amazon.com/dp/B0FGV5FCBN |
| NeWear Relegendable Caps | DSA-style customizable transparent keycaps (12 pack)          | 1        | 12.50            | 12.50                | Amazon                | https://www.amazon.com/dp/B0DH91XV4T |
| Simhubb-PCBfiles_Y2      | PCB prototype Y2-13145810A, Green, 1.6mm, HASL (with lead)    | 5        | 0.40             | 2.00                 | JLCPCB                | (Generated from your Gerber ZIP; no product link) |
| Body.stl                 | 3D print PETG FDM, Standard finish, Translucent               | 1        | 5.40             | 5.40                 | Hudson Creative Group | (Custom print; no link) |
| Cover.stl                | 3D print PETG FDM, Standard finish, Translucent               | 1        | 5.40             | 5.40                 | Hudson Creative Group | (Custom print; no link) |
| Knob.stl                 | 3D print PETG FDM, Standard finish, Translucent               | 1        | 5.40             | 5.40                 | Hudson Creative Group | (Custom print; no link) |
 |

I hope you like this project/macropad!
