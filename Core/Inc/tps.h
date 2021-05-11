/*
 * tps.h
 *
 *  Created on: May 11, 2021
 *      Author: HASCHKT
 */

#ifndef INC_TPS_H_
#define INC_TPS_H_


/****** BEGIN: Hardware Signals TPS1 <-> STM32 ******/

/* Section 1 BEGIN: Power-Up */

/* From TPS1-Datasheet
 * ===================
 * Pin:                A12
 * Signal designation: RESET
 * Function:           External Reset
 * Remark:             Active low
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_NRESET
 * Conncted to:        PA10
 */
#define TPS_NRESET_PORT    GPIOA
#define TPS_NRESET_PIN     GPIO_PIN_10
#define TPS_NRESET_SET     HAL_GPIO_WritePin(TPS_NRESET_PORT, TPS_NRESET_PIN, GPIO_PIN_SET)
#define TPS_NRESET_RESET   HAL_GPIO_WritePin(TPS_NRESET_PORT, TPS_NRESET_PIN, GPIO_PIN_RESET)
#define TPS_NRESET_GET     HAL_GPIO_ReadPin(TPS_NRESET_PORT, TPS_NRESET_PIN)

/* Section 1 END: Power-Up */

/* Section 2 BEGIN: SPI Connection */

/* From TPS1-Datasheet
 * ===================
 * Pin:                P3
 * GPIO Pin:           GPIO_38
 * Signal designation: HOST_RESET_IN
 * Function:           Serial Reset
 * Remarks:            The SPI Slave interface can be reset by using this
 *                     signal (signal is activ high)
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_RESET
 * Connected to:       PE4
 */
#define TPS_SPI_RESET_PORT    GPIOE
#define TPS_SPI_RESET_PIN     GPIO_PIN_4
#define TPS_SPI_RESET_SET     HAL_GPIO_WritePin(TPS_SPI_RESET_PORT, TPS_SPI_RESET_PIN, GPIO_PIN_SET)
#define TPS_SPI_RESET_RESET   HAL_GPIO_WritePin(TPS_SPI_RESET_PORT, TPS_SPI_RESET_PIN, GPIO_PIN_RESET)
#define TPS_SPI_RESET_GET     HAL_GPIO_ReadPin(TPS_SPI_RESET_PORT, TPS_SPI_RESET_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                N3
 * GPIO Pin:           GPIO_39
 * Signal designation: HOST_SFRN_IN
 * Function:           Serial Frame
 * Remarks:            The start of a new SPI transfer is signalized.
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_SFRN
 * Connected to:       PE8
 */
#define TPS_SPI_SFRN_PORT    GPIOE
#define TPS_SPI_SFRN_PIN     GPIO_PIN_8
#define TPS_SPI_SFRN_SET     HAL_GPIO_WritePin(TPS_SPI_SFRN_PORT, TPS_SPI_SFRN_PIN, GPIO_PIN_SET)
#define TPS_SPI_SFRN_RESET   HAL_GPIO_WritePin(TPS_SPI_SFRN_PORT, TPS_SPI_SFRN_PIN, GPIO_PIN_RESET)
#define TPS_SPI_SFRN_GET     HAL_GPIO_ReadPin(TPS_SPI_SFRN_PORT, TPS_SPI_SFRN_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                N2
 * GPIO Pin:           GPIO_40
 * Signal designation: HOST_SRXD_IN
 * Function:           Serial Data Input
 * Remarks:            MOSI (Master out Slave in)
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_MOSI
 * Connected to:       PE6
 */
#define TPS_SPI_MOSI_PORT    GPIOE
#define TPS_SPI_MOSI_PIN     GPIO_PIN_6
#define TPS_SPI_MOSI_SET     HAL_GPIO_WritePin(TPS_SPI_MOSI_PORT, TPS_SPI_MOSI_PIN, GPIO_PIN_SET)
#define TPS_SPI_MOSI_RESET   HAL_GPIO_WritePin(TPS_SPI_MOSI_PORT, TPS_SPI_MOSI_PIN, GPIO_PIN_RESET)
#define TPS_SPI_MOSI_GET     HAL_GPIO_ReadPin(TPS_SPI_MOSI_PORT, TPS_SPI_MOSI_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                N4
 * GPIO Pin:           GPIO_41
 * Signal designation: HOST_SCLK_IN
 * Function:           Serial Clock Input
 * Remarks:            Serial Clock driven by the SPI Master
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_CLK
 * Connected to:       PE2
 */
#define TPS_SPI_CLK_PORT    GPIOE
#define TPS_SPI_CLK_PIN     GPIO_PIN_2
#define TPS_SPI_CLK_SET     HAL_GPIO_WritePin(TPS_SPI_CLK_PORT, TPS_SPI_CLK_PIN, GPIO_PIN_SET)
#define TPS_SPI_CLK_RESET   HAL_GPIO_WritePin(TPS_SPI_CLK_PORT, TPS_SPI_CLK_PIN, GPIO_PIN_RESET)
#define TPS_SPI_CLK_GET     HAL_GPIO_ReadPin(TPS_SPI_CLK_PORT, TPS_SPI_CLK_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                M4
 * GPIO Pin:           GPIO_42
 * Signal designation: HOST_STXD_OUT
 * Function:           Serial Data Output
 * Remarks:            MISO (Master in Slave out)
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_MISO
 * Connected to:       PE5
 */
#define TPS_SPI_MISO_PORT    GPIOE
#define TPS_SPI_MISO_PIN     GPIO_PIN_5
#define TPS_SPI_MISO_SET     HAL_GPIO_WritePin(TPS_SPI_MISO_PORT, TPS_SPI_MISO_PIN, GPIO_PIN_SET)
#define TPS_SPI_MISO_RESET   HAL_GPIO_WritePin(TPS_SPI_MISO_PORT, TPS_SPI_MISO_PIN, GPIO_PIN_RESET)
#define TPS_SPI_MISO_GET     HAL_GPIO_ReadPin(TPS_SPI_MISO_PORT, TPS_SPI_MISO_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                P4
 * GPIO Pin:           GPIO_43
 * Signal designation: HOST_SHDR_OUT
 * Function:           Serial Header Information
 * Remarks:            Header information available
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_SPI_SHDR
 * Connected to:       PE7
 */
#define TPS_SPI_SHDR_PORT    GPIOE
#define TPS_SPI_SHDR_PIN     GPIO_PIN_7
#define TPS_SPI_SHDR_SET     HAL_GPIO_WritePin(TPS_SPI_SHDR_PORT, TPS_SPI_SHDR_PIN, GPIO_PIN_SET)
#define TPS_SPI_SHDR_RESET   HAL_GPIO_WritePin(TPS_SPI_SHDR_PORT, TPS_SPI_SHDR_PIN, GPIO_PIN_RESET)
#define TPS_SPI_SHDR_GET     HAL_GPIO_ReadPin(TPS_SPI_SHDR_PORT, TPS_SPI_SHDR_PIN)

/* Section 2 END: SPI Connection */

/* Section 3 BEGIN: Event communication by interrupt */

/* From TPS1-Datasheet
 * ===================
 * Pin:                K11
 * Signal designation: INT_OUT
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_EVENT_INT
 * Conncted to:        PB9
 */
#define TPS_EVENT_INT_PORT    GPIOB
#define TPS_EVENT_INT_PIN     GPIO_PIN_9
#define TPS_EVENT_INT_SET     HAL_GPIO_WritePin(TPS_EVENT_INT_PORT, TPS_EVENT_INT_PIN, GPIO_PIN_SET)
#define TPS_EVENT_INT_RESET   HAL_GPIO_WritePin(TPS_EVENT_INT_PORT, TPS_EVENT_INT_PIN, GPIO_PIN_RESET)
#define TPS_EVENT_INT_GET     HAL_GPIO_ReadPin(TPS_EVENT_INT_PORT, TPS_EVENT_INT_PIN)

/* Section 3 END: Event communication by interrupt */

/* Section 4 BEGIN: Watchdog */

/* From TPS1-Datasheet
 * ===================
 * Pin:                A11
 * Signal designation: WD_IN
 * Description:        Watchdog Input (from the Host)
 * Remark:             This signal triggers the TPS-1 watchdog that monitors the Host CPU.
 *                     A rising edge of this signal restarts the watchdog counter.
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_WATCHDOG_OUT
 * Conncted to:        PH15
 */
#define TPS_WATCHDOG_OUT_PORT    GPIOH
#define TPS_WATCHDOG_OUT_PIN     GPIO_PIN_15
#define TPS_WATCHDOG_OUT_SET     HAL_GPIO_WritePin(TPS_WATCHDOG_OUT_PORT, TPS_WATCHDOG_OUT_PIN, GPIO_PIN_SET)
#define TPS_WATCHDOG_OUT_RESET   HAL_GPIO_WritePin(TPS_WATCHDOG_OUT_PORT, TPS_WATCHDOG_OUT_PIN, GPIO_PIN_RESET)
#define TPS_WATCHDOG_OUT_GET     HAL_GPIO_ReadPin(TPS_WATCHDOG_OUT_PORT, TPS_WATCHDOG_OUT_PIN)

/* From TPS1-Datasheet
 * ===================
 * Pin:                B12
 * Signal designation: WD_OUT
 * Description:        Watchdog Output (to the Host)
 * Remark:             This signal is set when a watchdog trigger of the TPS-1 occurs (active low).
 *
 * For integration in firmware
 * ===========================
 * Signal designation: TPS_WATCHDOG_IN
 * Conncted to:        PH14
 */
#define TPS_WATCHDOG_IN_PORT    GPIOH
#define TPS_WATCHDOG_IN_PIN     GPIO_PIN_14
#define TPS_WATCHDOG_IN_SET     HAL_GPIO_WritePin(TPS_WATCHDOG_IN_PORT, TPS_WATCHDOG_IN_PIN, GPIO_PIN_SET)
#define TPS_WATCHDOG_IN_RESET   HAL_GPIO_WritePin(TPS_WATCHDOG_IN_PORT, TPS_WATCHDOG_IN_PIN, GPIO_PIN_RESET)
#define TPS_WATCHDOG_IN_GET     HAL_GPIO_ReadPin(TPS_WATCHDOG_IN_PORT, TPS_WATCHDOG_IN_PIN)

/* Section 4 END: Watchdog */

/* Section 5 BEGIN: Signals for IRT Communication */

/*
 * Pins: N12, J11, H11, G11, F11, E11, D11
 * FEATURE NOT USED RIGHT NOW
 */

/* Section 5 END: Signals for IRT Communication */

/* Section 6 BEGIN: UART Connection */

/*
 * Pins: C13, C14
 * UART is used -> check out rs232
 */

/* Section 6 END: UART Connection */

/****** END: Hardware Signals TPS1 <-> STM32 ******/

void tps_init();


#endif /* INC_TPS_H_ */
