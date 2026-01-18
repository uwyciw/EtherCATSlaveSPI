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

#ifndef _STM32_SPI_DRIVER_H_
#define _STM32_SPI_DRIVER_H_
      
/**
  * @brief 向SPI写一个字节数据。
  * @note 
  * @param data：要写的数据。
  * @retval 
  */
void SPIWrite(unsigned char data);

/**
  * @brief 从SPI读一个字节数据。
  * @note 
  * @param 
  * @retval 读到的数据。
  */
unsigned char SPIRead();

/**
  * @brief 拉低片选信号。
  * @note 
  * @param 
  * @retval 
  */
void CSLOW();

/**
  * @brief 拉高片选信号。
  * @note 
  * @param 
  * @retval 
  */
void CSHIGH();

#endif

