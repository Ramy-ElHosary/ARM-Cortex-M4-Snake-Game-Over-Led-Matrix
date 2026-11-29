#ifndef LMRX_INTERFACE_H
#define LMRX_INTERFACE_H

#define DELAY_VALUE		2500

/* Options: PORTA
			PORTB 
			PORTC 
*/
#define PORT_ROW0		GPIO_PORTA
#define PORT_ROW1		GPIO_PORTA
#define PORT_ROW2		GPIO_PORTA
#define PORT_ROW3		GPIO_PORTA
#define PORT_ROW4		GPIO_PORTA
#define PORT_ROW5		GPIO_PORTA
#define PORT_ROW6		GPIO_PORTA
#define PORT_ROW7		GPIO_PORTA

#define PORT_COL0		GPIO_PORTB
#define PORT_COL1		GPIO_PORTB
#define PORT_COL2		GPIO_PORTB
#define PORT_COL3		GPIO_PORTB
#define PORT_COL4		GPIO_PORTB
#define PORT_COL5		GPIO_PORTB
#define PORT_COL6		GPIO_PORTB
#define PORT_COL7		GPIO_PORTB

/* Options: PIN0 
			PIN1 
			PIN2 
			PIN3
			PIN4
			PIN5
			PIN6
			PIN7
			PIN8
			PIN9
			PIN10
			PIN11
			PIN12
			PIN13
			PIN14
			PIN15
*/

#define PIN_ROW0		GPIO_PIN00
#define PIN_ROW1        GPIO_PIN01
#define PIN_ROW2        GPIO_PIN02
#define PIN_ROW3        GPIO_PIN03
#define PIN_ROW4        GPIO_PIN04
#define PIN_ROW5        GPIO_PIN05
#define PIN_ROW6        GPIO_PIN06
#define PIN_ROW7        GPIO_PIN07

#define PIN_COL0		GPIO_PIN02
#define PIN_COL1        GPIO_PIN03
#define PIN_COL2        GPIO_PIN04
#define PIN_COL3        GPIO_PIN05
#define PIN_COL4        GPIO_PIN06
#define PIN_COL5        GPIO_PIN07
#define PIN_COL6        GPIO_PIN08
#define PIN_COL7        GPIO_PIN09

void HLMRX_vInit(void);

void HLMRX_vDisplayShape(const u8 *A_pu8ShapeArray);

static void HLMRX_vWriteRowsValue(u8 A_u8RowValue);

void HLMRX_vWriteRow(u8 A_u8RowValue, u8 A_u8Col);

#endif
