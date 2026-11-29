#ifndef MEXTI_REGISTER_H
#define MEXTI_REGISTER_H

/* Get the base address */
#define EXTI_BASE_ADDRESS (0x40013C00)

/* Define Each register */
#define EXTI_IMR	*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x00) )
#define EXTI_EMR	*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x04) )
#define EXTI_RTSR	*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x08) )
#define EXTI_FTSR	*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x0C) )
#define EXTI_SWIER	*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x10) )
#define EXTI_PR		*( (volatile u32*)(EXTI_BASE_ADDRESS + 0x14) )


/* Registers from SYSCFG */
#define SYSCFG_BASE_ADDRESS		(0x40013800)

/* These registers configure the input line for the EXTI
 * we have registers from EXTICR[0] to EXTICR[3] */
#define SYSCFG_EXTICR_ARRAY		( (volatile u32*)(SYSCFG_BASE_ADDRESS + 0x08) )

#endif
