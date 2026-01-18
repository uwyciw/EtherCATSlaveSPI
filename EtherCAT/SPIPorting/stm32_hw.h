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

#ifndef _STM32_HW_H_
#define _STM32_HW_H_

/* Includes ------------------------------------------------------------------*/
#include "9252_HW.h"
#include "ecat_def.h"
#include "stm32f4xx_hal.h"
#include "ecatappl.h"

/**
  * @brief SPI。
  */
#define STM32_SPI hspi1
/**
  * @brief 片选信号。
  */
#define SPI_CS_Pin GPIO_PIN_8
#define SPI_CS_GPIO_Port GPIOA
/**
  * @brief 一毫秒定时
  */
#define STM32_Timer htim7
/**
  * @brief 外部中断。
  */
#define STM32_EtherCAt_IRQ EXTI0_IRQn
#define STM32_SYNC0_IRQ EXTI3_IRQn
#define STM32_SYNC1_IRQ EXTI1_IRQn

/**
  * @brief 64位类型定义。
  */
typedef union 
{
  unsigned long long Val;
  unsigned short w[4];
  unsigned char v[8];
}UINT64_VAL;

/**
  * @brief 32位类型定义。
  */
typedef union 
{
  unsigned int Val;
  unsigned char v[4];
  struct {
    unsigned char LB;
    unsigned char HB;
    unsigned char UB;
    unsigned char MB;
  }byte;
}UINT32_VAL;

/**
  * @brief 16位类型定义。
  */
typedef union 
{
  unsigned short Val;
  struct {
    unsigned char LB;
    unsigned char HB;
  }byte;
}UINT16_VAL;

/**
  * @brief 硬件初始条件设置——关闭定时器中断、IO中断。
  * @note 
  * @param 
  * @retval 
  */
void STM32_HW_Init();

/**
  * @brief 全局中断使能函数。
  * @note 
  * @param 
  * @retval 
  */
void PDI_Enable_Global_interrupt();

/**
  * @brief 获得一毫秒定时器计数器的当前值。
  * @note 
  * @param 
  * @retval 计数器的值。
  */
unsigned short PDI_GetTimer();

/**
  * @brief 复位一毫秒定时器的计数器。
  * @note 
  * @param 
  * @retval 
  */
void PDI_ClearTimer();

/**
  * @brief 开启并使能一毫秒定时器。
  * @note 
  * @param 
  * @retval 
  */
void PDI_Timer_Interrupt();

/**
  * @brief 使能EtherCAT中断。
  * @note 
  * @param 
  * @retval 
  */
void PDI_IRQ_Interrupt();

/**
  * @brief 使能时钟同步中断。
  * @note 
  * @param 
  * @retval 
  */
void PDI_Init_SYNC_Interrupts();

/**
  * @brief 设置故障LED状态。
  * @note LAN9252 does not support error LED. So this feature has to be enabled by PDI SOC if it is needed.
  * @param RunLed：无需处理，LAN9252带有运行LED管理；ErrLed：故障LED的状态，1- ON, 0-0FF。
  * @retval 
  */
void HW_SetLed(unsigned char RunLed,unsigned char ErrLed);

#endif

