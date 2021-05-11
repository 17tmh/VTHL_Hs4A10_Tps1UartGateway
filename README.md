# Hs4A10TpsUart

This firmware turns STM32 (on HS4-A10) into a gateway between RS232-terminal and TPS-1.
It is used for communication with the TPS-1 bootloader.

Project created with:

![alt text](https://github.com/17tmh/Hs4A10TpsUart/blob/master/images/01.PNG?raw=true)

Configuration for the terminal:

![alt text](https://github.com/17tmh/Hs4A10TpsUart/blob/master/images/02.PNG?raw=true)

On startup the pins DAC1 (PA4) and DAC2 (PA5) are toggled three time. After that a welcome is sent to the terminal.

![alt text](https://github.com/17tmh/Hs4A10TpsUart/blob/master/images/03.PNG?raw=true)

After that the output from TPS-1 is shown. The bootloader welcome looks like that:

![alt text](https://github.com/17tmh/Hs4A10TpsUart/blob/master/images/04.PNG?raw=true)

<img src="/images/042.PNG" alt="My cool logo"/>
