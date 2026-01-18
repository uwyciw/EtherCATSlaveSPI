/**
  ******************************************************************************
  * @file 
  * @author 
  * @version 
  * @date 
  * @brief 
 =============================================================================
                     #####  #####
 =============================================================================

  ******************************************************************************
  * @attention
  *
  *
  ******************************************************************************
  */ 

/* Includes ------------------------------------------------------------------*/
#include "stm32_hw.h"

/**
  * @brief 使用的SPI接口。
  */
extern SPI_HandleTypeDef STM32_SPI;

void SPIWrite(unsigned char data)
{
  HAL_SPI_Transmit(&STM32_SPI, &data, 1, 1);
}

unsigned char SPIRead()
{
  unsigned char data;
  HAL_SPI_Receive(&STM32_SPI, &data, 1, 1);
  return (data);
}

void CSLOW()
{
  HAL_GPIO_WritePin(SPI_CS_GPIO_Port, SPI_CS_Pin, GPIO_PIN_RESET);
}

void CSHIGH()
{
  HAL_GPIO_WritePin(SPI_CS_GPIO_Port, SPI_CS_Pin, GPIO_PIN_SET);
}

