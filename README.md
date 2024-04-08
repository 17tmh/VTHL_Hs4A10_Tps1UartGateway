# Hs4A10_Tps1UartGateway

- This firmware turns STM32F427IG on HS4-A10 into a gateway between RS232 connector X4 and the UART-Interface of TPS-1 (Profinet-Chip).
- It is used for communication with the TPS-1 bootloader during the initialization process for Profinet modules.
- Necessary for production tool by VTHL: ProfiConfig

![missing](./images/20210511_164056.jpg)

## Build and flash

For easy integration with VS Code set the following environment variables and provide the executables.
- Buildtools (make,...): `${env:PORTABLEAPPS}/msys64/usr/bin`
- Toolchain (gcc, gdb, ...):  `${env:PORTABLEAPPS}/gcc-arm-none-eabi-10-2020-q4-major/bin`
- Flashing (JFlash): `${env:JLINKV510G}`

Terminal commands:
- `make -j all`
- `make clean`

Or use VS Code tasks
- make all
- make clean
- For JLink 5.10g
  - flash erasechip 5.10g
  - flash auto 5.10g
- For JLink 7.70
  - flash erasechip 7.70
  - flash auto 7.70

## How to use

Configuration for serial terminal:

![missing](./images/02.PNG)

On startup the pins DAC1 (PA4) and DAC2 (PA5) of HS4-A10 light up three times. After that a welcome message is sent to the terminal.

![missing](./images/03.PNG)

After that the output from TPS-1 is shown. The bootloader welcome looks like that:

![missing](./images/04.PNG)
