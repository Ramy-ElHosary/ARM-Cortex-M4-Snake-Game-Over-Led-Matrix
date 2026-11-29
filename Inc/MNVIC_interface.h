#ifndef MNVIC_INTERFACE_H
#define MNVIC_INTERFACE_H

/* IRQ numbers */
typedef enum {
	MNVIC_WWDT               = 0 ,
	MNVIC_EXTI16             = 1 ,
	MNVIC_PVD                = 1 ,
	MNVIC_EXTI21             = 2 ,
	MNVIC_TAMP_STAMP         = 2 ,
	MNVIC_EXTI22             = 3 ,
	MNVIC_RTC_WKUP           = 3 ,
	MNVIC_FLASH              = 4 ,
	MNVIC_RCC                = 5 ,
	MNVIC_EXTI0              = 6 ,
	MNVIC_EXTI1              = 7 ,
	MNVIC_EXTI2              = 8 ,
	MNVIC_EXTI3              = 9 ,
	MNVIC_EXTI4              = 0 ,
	MNVIC_DMA1_Stream0       = 11,
	MNVIC_DMA1_Stream1       = 12,
	MNVIC_DMA1_Stream2       = 13,
	MNVIC_DMA1_Stream3       = 14,
	MNVIC_DMA1_Stream4       = 15,
	MNVIC_DMA1_Stream5       = 16,
	MNVIC_DMA1_Stream6       = 17,
	MNVIC_ADC                = 18,
	MNVIC_EXTI9_5            = 23,
	MNVIC_TIM1_BRK_TIM9      = 24,
	MNVIC_TIM1_UP_TIM10      = 25,
	MNVIC_TIM1_TRG_COM_TIM11 = 26,
	MNVIC_TIM1_CC            = 27,
	MNVIC_TIM2               = 28,
	MNVIC_TIM3               = 29,
	MNVIC_TIM4               = 30,
	MNVIC_I2C1_EV            = 31,
	MNVIC_I2C1_ER            = 32,
	MNVIC_I2C2_EV            = 33,
	MNVIC_I2C2_ER            = 34,
	MNVIC_SPI1               = 35,
	MNVIC_SPI2               = 36,
	MNVIC_USART1             = 37,
	MNVIC_USART2             = 38,
	MNVIC_EXTI15_10          = 40,
	MNVIC_EXTI17             = 41,
	MNVIC_RTC_Alarm          = 41,
	MNVIC_EXTI18             = 42,
	MNVIC_OTG_FS_WKUP        = 42,
	MNVIC_DMA1_Stream7       = 47,
	MNVIC_SDIO               = 49,
	MNVIC_TIM5               = 50,
	MNVIC_SPI3               = 51,
	MNVIC_DMA2_Stream0       = 56,
	MNVIC_DMA2_Stream1       = 57,
	MNVIC_DMA2_Stream2       = 58,
	MNVIC_DMA2_Stream3       = 59,
	MNVIC_DMA2_Stream4       = 60,
	MNVIC_OTG_FS             = 67,
	MNVIC_DMA2_Stream5       = 68,
	MNVIC_DMA2_Stream6       = 69,
	MNVIC_DMA2_Stream7       = 70,
	MNVIC_USART6             = 71,
	MNVIC_I2C3_EV            = 72,
	MNVIC_I2C3_ER            = 73,
	MNVIC_FPU                = 81,
	MNVIC_SPI4               = 84,
} EN_IRQn_t;

typedef enum {
	MNVIC_IRQ_NOT_ACTIVE = 0,
	MNVIC_IRQ_ACTIVE,
} EN_IRQActiveState_t;

typedef enum {
	MNVIC_16_GROUP_01_SUB = 0x05FA0300,
	MNVIC_08_GROUP_02_SUB = 0x05FA0400,
	MNVIC_04_GROUP_04_SUB = 0x05FA0500,
	MNVIC_02_GROUP_08_SUB = 0x05FA0600,
	MNVIC_01_GROUP_16_SUB = 0x05FA0700,
} EN_PriorityGroupConfig_t;

/* @brief Enables an interrupt or exception.
 * */
void MNVIC_voidEnableIRQ(EN_IRQn_t Copy_enuIRQn);


/* @brief Disables an interrupt or exception
 * */
void MNVIC_voidDisableIRQ(EN_IRQn_t Copy_enuIRQn);


/* @brief Sets the pending status of interrupt or exception to 1.
 * */
void MNVIC_voidSetPendingIRQ(EN_IRQn_t Copy_enuIRQn);


/* @brief Clears the pending status of interrupt or exception to 0.
 * */
void MNVIC_voidClearPendingIRQ(EN_IRQn_t Copy_enuIRQn);


/* @brief Reads the pending status of interrupt or exception. This function returns nonzero value if the pending status is set to 1.
 * */
void MNVIC_voidGetPendingIRQ(EN_IRQn_t Copy_enuIRQn, EN_IRQActiveState_t *P_enuIRQActiveState);


void MNVIC_voidConfigureGroupSubPriorites(EN_PriorityGroupConfig_t Copy_enuPriGroupConfig);


/* @brief Sets the priority of an interrupt or exception with configurable priority level to 1.
 * */
void MNVIC_voidSetPriorityIRQ(EN_IRQn_t Copy_enuIRQn, u8 Copy_u8PriGroup, u8 Copy_u8PriSub);


/* @brief Reads the priority of an interrupt or exception with configurable priority level. This function return the current priority level.
 * */
void MNVIC_voidGetPriorityIRQ(EN_IRQn_t Copy_enuIRQn, u8 *P_u8PriGroup, u8 *P_u8PriSub);


#endif
