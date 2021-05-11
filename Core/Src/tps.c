/*
 * tps.c
 *
 *  Created on: May 11, 2021
 *      Author: HASCHKT
 */

#include "tps.h"
#include "stm32f4xx_hal.h"

static void initReset(void);

void tps_init()
{
	initReset();

	  /* Perform reset for TPS-1*/
	  TPS_NRESET_RESET;
	  HAL_Delay(100); // Wait a little
	  TPS_NRESET_SET;
	  //HAL_Delay(500); // Wait a little longer -> TPS-1 starts up
}


static void initReset(void)
{
  /* Assume all GPIO clocks are already enabled */
  GPIO_InitTypeDef gpio_init;

  gpio_init.Pin   = TPS_NRESET_PIN;
  gpio_init.Mode  = GPIO_MODE_OUTPUT_PP;
  gpio_init.Pull  = GPIO_NOPULL;
  gpio_init.Speed = GPIO_SPEED_LOW;
  HAL_GPIO_Init(TPS_NRESET_PORT, &gpio_init);
}
