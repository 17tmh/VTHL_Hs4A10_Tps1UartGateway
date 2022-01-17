# Hs4A10TpsUart

This firmware turns STM32 (on HS4-A10) into a gateway between RS232-terminal and TPS-1.
It is used for communication with the TPS-1 bootloader.

<img src="./images/20210511_164056.jpg"/>

## Build

Use environment variables:
- Buildtools (make,...): `${env:PORTABLEAPPS}/msys64/usr/bin`
- Toolchain (gcc, gdb, ...):  `${env:PORTABLEAPPS}/gcc-arm-none-eabi-10-2020-q4-major/bin`
- Flashing (): `${env:JLINK}`

Commands:
- make -j all
- make clean
- Tasks:
    - make all
    - make clean
    - flash erasechip
    - flash auto

## How to use

Configuration for the terminal:

<img src="./images/02.PNG"/>

On startup the pins DAC1 (PA4) and DAC2 (PA5) of HS4-A10 are toggled three time. After that a welcome message is sent to the terminal.

<img src="./images/03.PNG"/>

After that the output from TPS-1 is shown. The bootloader welcome looks like that:

<img src="./images/04.PNG">
