#ifndef MNVIC_REGISTER_H
#define MNVIC_REGISTER_H


/* Interrupt Set Enable Register
 * You have registers for ISER from ISER_ARRAY[0] to ISER_ARRAY[7] */
#define MNVIC_ISER_ARRAY	( (volatile u32*)(0xE000E100) )

/* Interrupt Clear Enable Register
 * You have registers for ICER from ICER_ARRAY[0] to ICER_ARRAY[7] */
#define MNVIC_ICER_ARRAY	( (volatile u32*)(0XE000E180) )

/* Interrupt Set Priority Register
 * You have registers for ISPR from ISPR_ARRAY[0] to ISPR_ARRAY[7] */
#define MNVIC_ISPR_ARRAY	( (volatile u32 *)(0XE000E200) )
/* Interrupt Clear Priority Register

 * You have registers for ICPR from ICPR_ARRAY[0] to ICPR_ARRAY[7] */
#define MNVIC_ICPR_ARRAY	( (volatile u32 *)(0XE000E280) )

/* Interrupt Active Bit Register
 * You have registers for IABR from IABR_ARRAY[0] to IABR_ARRAY[7]  */
#define MNVIC_IABR_ARRAY	( (volatile u32*)(0xE000E300) )

/* Interrupt Priority Register
 * You have registers for IABR from IPR_ARRAY[0] to IPR_ARRAY[239] */
#define MNVIC_IPR_ARRAY		( (volatile u8*)(0xE000E400) )

/* Configure the priority groups */
#define MSCB_AIRCR			*( (volatile u32*)(0xE000ED0C) )

#endif
