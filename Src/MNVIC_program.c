#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "MNVIC_interface.h"
#include "MNVIC_private.h"
#include "MNVIC_config.h"
#include "MNVIC_register.h"

static EN_PriorityGroupConfig_t G_enuPriorityGroupConfig = MNVIC_16_GROUP_01_SUB;

void MNVIC_voidConfigureGroupSubPriorites(EN_PriorityGroupConfig_t Copy_enuPriGroupConfig) {
	MSCB_AIRCR = Copy_enuPriGroupConfig;

	G_enuPriorityGroupConfig = Copy_enuPriGroupConfig;
}

void MNVIC_voidSetPriorityIRQ(EN_IRQn_t Copy_enuIRQn, u8 Copy_u8PriGroup, u8 Copy_u8PriSub) {
	u8 L_u8Difference = (u8)( (G_enuPriorityGroupConfig - MNVIC_16_GROUP_01_SUB) / 0x100 );

	u8 L_u8Priority = ( Copy_u8PriGroup << L_u8Difference ) | Copy_u8PriSub ;

	MNVIC_IPR_ARRAY[Copy_enuIRQn] = L_u8Priority << 4;
}

void MNVIC_voidGetPriorityIRQ(EN_IRQn_t Copy_enuIRQn, u8 *P_u8PriGroup, u8 *P_u8PriSub) {
	u8 L_u8Difference = (u8)( ( G_enuPriorityGroupConfig - MNVIC_16_GROUP_01_SUB ) / 0x100 );

	*P_u8PriGroup = MNVIC_IPR_ARRAY[Copy_enuIRQn] >> (4 + L_u8Difference);

	*P_u8PriSub = ( (u8) ( MNVIC_IPR_ARRAY[Copy_enuIRQn] << (4 - L_u8Difference) ) >> (8 - L_u8Difference) );
}

/* Define Functionality */
void MNVIC_voidEnableIRQ(EN_IRQn_t Copy_enuIRQn) {
	u8 L_u8IRQArrayIndex = Copy_enuIRQn / 32;

	u8 L_u8IRQCorrespondingBit = Copy_enuIRQn % 32;

	MNVIC_ISER_ARRAY[L_u8IRQArrayIndex] = (1 << L_u8IRQCorrespondingBit);
}

void MNVIC_voidDisableIRQ(EN_IRQn_t Copy_enuIRQn) {
	u8 L_u8IRQArrayIndex = Copy_enuIRQn / 32;

	u8 L_u8IRQCorrespondingBit = Copy_enuIRQn % 32;

	MNVIC_ICER_ARRAY[L_u8IRQArrayIndex] = (1 << L_u8IRQCorrespondingBit);
}


void MNVIC_voidSetPendingIRQ(EN_IRQn_t Copy_enuIRQn) {
	u8 L_u8IRQArrayIndex = Copy_enuIRQn / 32;

	u8 L_u8IRQCorrespondingBit = Copy_enuIRQn % 32;

	MNVIC_ISPR_ARRAY[L_u8IRQArrayIndex] = (1 << L_u8IRQCorrespondingBit);
}


void MNVIC_voidClearPendingIRQ(EN_IRQn_t Copy_enuIRQn) {
	u8 L_u8IRQArrayIndex = Copy_enuIRQn / 32;

	u8 L_u8IRQCorrespondingBit = Copy_enuIRQn % 32;

	MNVIC_ICPR_ARRAY[L_u8IRQArrayIndex] = (1 << L_u8IRQCorrespondingBit);
}


void MNVIC_voidGetPendingIRQ(EN_IRQn_t Copy_enuIRQn, EN_IRQActiveState_t *P_enuIRQActiveState) {
	u8 L_u8IRQArrayIndex = Copy_enuIRQn / 32;

	u8 L_u8IRQCorrespondingBit = Copy_enuIRQn % 32;

	*P_enuIRQActiveState = GET_BIT(MNVIC_IABR_ARRAY[L_u8IRQArrayIndex], L_u8IRQCorrespondingBit);
}
