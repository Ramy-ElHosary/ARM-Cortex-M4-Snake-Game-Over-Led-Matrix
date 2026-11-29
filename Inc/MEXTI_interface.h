#ifndef MEXTI_INTERFACE_H
#define MEXTI_INTERFACE_H

typedef enum {
	MEXTI_LINE00 = 0,
	MEXTI_LINE01,
	MEXTI_LINE02,
	MEXTI_LINE03,
	MEXTI_LINE04,
	MEXTI_LINE05,
	MEXTI_LINE06,
	MEXTI_LINE07,
	MEXTI_LINE08,
	MEXTI_LINE09,
	MEXTI_LINE10,
	MEXTI_LINE11,
	MEXTI_LINE12,
	MEXTI_LINE13,
	MEXTI_LINE14,
	MEXTI_LINE15,
	MEXTI_LINE16,
	MEXTI_LINE17,
	MEXTI_LINE18,
	MEXTI_LINE19,
	MEXTI_LINE20,
	MEXTI_LINE21,
	MEXTI_LINE22,
} EN_ExtiLineID_t;

typedef enum {
	MEXTI_RISING_EDGE = 1,
	MEXTI_FAILING_EDGE,
	MEXTI_ON_CHANGE,
} EN_ExtiSenseControl_t;

typedef enum {
	MEXTI_LINE_PORTA,
	MEXTI_LINE_PORTB,
	MEXTI_LINE_PORTC,
	MEXTI_LINE_PORTD,
	MEXTI_LINE_PORTE,
	MEXTI_LINE_RESERVED1,
	MEXTI_LINE_RESERVED2,
	MEXTI_LINE_PORTH,
} EN_ExtiLineSelection_t;

void MEXTI_voidSelectEXTILine(EN_ExtiLineID_t Copy_enuExtiLine, EN_ExtiLineSelection_t Copy_enuLineSelection);

void MEXTI_voidInterruptEnable(EN_ExtiLineID_t Copy_enuExtiLine);

void MEXTI_voidInterruptDisable(EN_ExtiLineID_t Copy_enuExtiLine);

void MEXTI_voidEventEnable(EN_ExtiLineID_t Copy_enuExtiLine);

void MEXTI_voidEventDisable(EN_ExtiLineID_t Copy_enuExtiLine);

void MEXTI_voidSetSeneseControl(EN_ExtiLineID_t Copy_enuExtiLine, EN_ExtiSenseControl_t Copy_enuExtiSenseContol);

void MEXTI_voidSoftwareTrigger(EN_ExtiLineID_t Copy_enuExtiLine);

void MEXTI_voidSetCallBack(void (*pf)(void), EN_ExtiLineID_t Copy_enuExtiLineIndex);

#endif
