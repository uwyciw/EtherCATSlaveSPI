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
  * @brief 使用的一毫秒定时器。
  */
extern TIM_HandleTypeDef STM32_Timer;

void STM32_HW_Init()
{
  HAL_TIM_Base_Stop_IT(&STM32_Timer);
  HAL_NVIC_DisableIRQ(STM32_EtherCAt_IRQ);
  HAL_NVIC_DisableIRQ(STM32_SYNC0_IRQ);
  HAL_NVIC_DisableIRQ(STM32_SYNC1_IRQ);
}

/**
  * @brief 全局中断恢复函数。
  * @note 
  * @param Int_sts：关闭全局中断时的中断状态。
  * @retval 
  */
void PDI_Restore_Global_Interrupt(unsigned long Int_sts)
{
  __enable_irq();
}

void PDI_Enable_Global_interrupt()
{
  __enable_irq();
}

/**
  * @brief 关闭全局中断。
  * @note 
  * @param 
  * @retval 当前中断状态。
  */
unsigned long PDI_Disable_Global_Interrupt()
{
  __disable_irq();
  return 0u;
}

unsigned short PDI_GetTimer()
{
  return((unsigned short)(STM32_Timer.Instance->RCR));
}

void PDI_ClearTimer()
{
  STM32_Timer.Instance->RCR = 0u;
}

void PDI_Timer_Interrupt()
{
  HAL_TIM_Base_Start_IT(&STM32_Timer);
}

void PDI_IRQ_Interrupt()
{
  HAL_NVIC_EnableIRQ(STM32_EtherCAt_IRQ);
}

void PDI_Init_SYNC_Interrupts()
{
  HAL_NVIC_EnableIRQ(STM32_SYNC0_IRQ);
  HAL_NVIC_EnableIRQ(STM32_SYNC1_IRQ);
}

void HW_SetLed(UINT8 RunLed,UINT8 ErrLed)
{

}

/**
  * @brief 外部中断回调函数。
  * @note 
  * @param GPIO_Pin：中断引脚号。
  * @retval 
  */
void HAL_GPIO_EXTI_Callback(unsigned short GPIO_Pin)
{
  if(GPIO_Pin == GPIO_PIN_0)
  {
    // HAL_NVIC_DisableIRQ(STM32_EtherCAt_IRQ);
    PDI_Isr();
    // HAL_NVIC_EnableIRQ(STM32_EtherCAt_IRQ);
  }
  else if(GPIO_Pin == GPIO_PIN_1)
  {
    // HAL_NVIC_DisableIRQ(STM32_SYNC1_IRQ);
    Sync1_Isr();
    // HAL_NVIC_EnableIRQ(STM32_SYNC1_IRQ);
  }
  else if(GPIO_Pin == GPIO_PIN_3)
  {
    // HAL_NVIC_DisableIRQ(STM32_SYNC0_IRQ);
    Sync0_Isr();
    // HAL_NVIC_EnableIRQ(STM32_SYNC0_IRQ);
  }
}

/**
  * @brief 一毫秒定时器中断回调函数。
  * @note 
  * @param 
  * @retval 
  */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
   ECAT_CheckTimer();
}

