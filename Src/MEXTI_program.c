#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "MEXTI_interface.h"
#include "MEXTI_private.h"
#include "MEXTI_config.h"
#include "MEXTI_register.h"

void ( *G_ExtiCallBacks[MAX_ENUM_VALUE_EXTI_LINE_ID + 1] )(void);


void MEXTI_voidSelectEXTILine(EN_ExtiLineID_t Copy_enuExtiLine, EN_ExtiLineSelection_t Copy_enuLineSelection) {
	/*  WRT_GROUP_OF_BITS(REG, START_BIT_NO, VAL, BITS_GROUP)
	 *
	 *	Reg: SYSCFG_EXTICR_ARRAY[index]
	 *		 index Eq(Copy_enuExtiLine)  // Copy_enuExtiLine / 4
	 *
	 *	StartBit: Eq(Copy_enuExtiLine)	 // (Copy_enuExtiLine % 4) * 4
	 *
	 *	Value: Copy_enuLineSelection
	 *
	 *	BitsGroup: 0b1111
	 * */

	WRT_GROUP_OF_BITS(SYSCFG_EXTICR_ARRAY[Copy_enuExtiLine / 4], (Copy_enuExtiLine % 4) * 4, Copy_enuLineSelection, MASKING_FOUR_BITS);
}

void MEXTI_voidInterruptEnable(EN_ExtiLineID_t Copy_enuExtiLine) {
	SET_BIT(EXTI_IMR, Copy_enuExtiLine);
}

void MEXTI_voidInterruptDisable(EN_ExtiLineID_t Copy_enuExtiLine) {
	CLR_BIT(EXTI_IMR, Copy_enuExtiLine);
}

void MEXTI_voidEventEnable(EN_ExtiLineID_t Copy_enuExtiLine) {
	SET_BIT(EXTI_EMR, Copy_enuExtiLine);
}

void MEXTI_voidEventDisable(EN_ExtiLineID_t Copy_enuExtiLine) {
	CLR_BIT(EXTI_EMR, Copy_enuExtiLine);
}


void MEXTI_voidSetSeneseControl(EN_ExtiLineID_t Copy_enuExtiLine, EN_ExtiSenseControl_t Copy_enuExtiSenseContol) {
	switch(Copy_enuExtiSenseContol) {
	case MEXTI_FAILING_EDGE:
		/* Make sure that only the failing is selected */
		CLR_BIT(EXTI_RTSR, Copy_enuExtiLine);
		SET_BIT(EXTI_FTSR, Copy_enuExtiLine);
		break;

	case MEXTI_RISING_EDGE:
		CLR_BIT(EXTI_FTSR, Copy_enuExtiLine);
		SET_BIT(EXTI_RTSR, Copy_enuExtiLine);
		break;

	case MEXTI_ON_CHANGE:
		SET_BIT(EXTI_FTSR, Copy_enuExtiLine);
		SET_BIT(EXTI_RTSR, Copy_enuExtiLine);
		break;
	}
}

void MEXTI_voidSoftwareTrigger(EN_ExtiLineID_t Copy_enuExtiLine) {
	SET_BIT(EXTI_SWIER, Copy_enuExtiLine);
}

void MEXTI_voidSetCallBack(void (*pf)(void), EN_ExtiLineID_t Copy_enuExtiLineIndex) {
	if(pf != NULL) {
		G_ExtiCallBacks[Copy_enuExtiLineIndex] = pf;
	}
}


/* ISRs */
void EXTI0_IRQHandler(void) {
	if(G_ExtiCallBacks[MEXTI_LINE00] != NULL) {
		G_ExtiCallBacks[MEXTI_LINE00]();
	}

	SET_BIT(EXTI_PR, MEXTI_LINE00);
}

void EXTI1_IRQHandler(void) {
	if(G_ExtiCallBacks[MEXTI_LINE01] != NULL) {
		G_ExtiCallBacks[MEXTI_LINE01]();
	}

	SET_BIT(EXTI_PR, MEXTI_LINE01);
}

void EXTI2_IRQHandler(void) {
	if(G_ExtiCallBacks[MEXTI_LINE02] != NULL) {
		G_ExtiCallBacks[MEXTI_LINE02]();
	}

	SET_BIT(EXTI_PR, MEXTI_LINE02);
}

void EXTI3_IRQHandler(void) {
	if(G_ExtiCallBacks[MEXTI_LINE03] != NULL) {
		G_ExtiCallBacks[MEXTI_LINE03]();
	}

	SET_BIT(EXTI_PR, MEXTI_LINE03);
}

void EXTI4_IRQHandler(void) {
	if(G_ExtiCallBacks[MEXTI_LINE04] != NULL) {
		G_ExtiCallBacks[MEXTI_LINE04]();
	}

	SET_BIT(EXTI_PR, MEXTI_LINE04);
}



