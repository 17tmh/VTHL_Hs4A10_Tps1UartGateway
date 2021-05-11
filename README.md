# Hs4A10TpsUart

This firmware turns STM32 (on HS4-A10) into a gateway between RS232-terminal and TPS-1.
It is used for communication with the TPS-1 bootloader.

Project created with:

<img src="/images/01.PNG" width = 1000/>

Configuration for the terminal:

<img src="/images/02.PNG"/>

On startup the pins DAC1 (PA4) and DAC2 (PA5) are toggled three time. After that a welcome is sent to the terminal.

<img src="/images/03.PNG"/>

After that the output from TPS-1 is shown. The bootloader welcome looks like that:

<img src="/images/04.PNG"/>
