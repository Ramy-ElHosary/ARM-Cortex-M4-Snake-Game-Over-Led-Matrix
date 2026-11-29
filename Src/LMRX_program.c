#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "MRCC_Interface.h"
#include "MGPIO_interface.h"
#include "STK_interface.h"

#include "LMRX_interface.h"

void HLMRX_vInit(void) {
	/* Pin Initializtion */
	MGPIO_voidSetPinOutput(PORT_ROW0, PIN_ROW0, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW1, PIN_ROW1, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW2, PIN_ROW2, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW3, PIN_ROW3, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW4, PIN_ROW4, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW5, PIN_ROW5, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW6, PIN_ROW6, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_ROW7, PIN_ROW7, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);

	MGPIO_voidSetPinOutput(PORT_COL0, PIN_COL0, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL1, PIN_COL1, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL2, PIN_COL2, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL3, PIN_COL3, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL4, PIN_COL4, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL5, PIN_COL5, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL6, PIN_COL6, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(PORT_COL7, PIN_COL7, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);

	MGPIO_voidSetPinValue(PORT_COL0, PIN_COL0, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL1, PIN_COL1, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL2, PIN_COL2, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL3, PIN_COL3, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL4, PIN_COL4, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL5, PIN_COL5, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL6, PIN_COL6, GPIO_VOLT_LEVEL_HIGH);
	MGPIO_voidSetPinValue(PORT_COL7, PIN_COL7, GPIO_VOLT_LEVEL_HIGH);

	/* Timer Initialztion */
	MSTK_vInit();
}

void HLMRX_vDisplayShape(const u8 *A_pu8ShapeArray) {
	/* Step 1 */
	MGPIO_voidSetPinValue(PORT_COL0, PIN_COL0, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[0]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL0, PIN_COL0, GPIO_VOLT_LEVEL_HIGH);

	/* Step 2 */
	MGPIO_voidSetPinValue(PORT_COL1, PIN_COL1, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[1]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL1, PIN_COL1, GPIO_VOLT_LEVEL_HIGH);

	/* Step 3 */
	MGPIO_voidSetPinValue(PORT_COL2, PIN_COL2, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[2]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL2, PIN_COL2, GPIO_VOLT_LEVEL_HIGH);

	/* Step 4 */
	MGPIO_voidSetPinValue(PORT_COL3, PIN_COL3, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[3]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL3, PIN_COL3, GPIO_VOLT_LEVEL_HIGH);

	/* Step 5 */
	MGPIO_voidSetPinValue(PORT_COL4, PIN_COL4, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[4]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL4, PIN_COL4, GPIO_VOLT_LEVEL_HIGH);

	/* Step 6 */
	MGPIO_voidSetPinValue(PORT_COL5, PIN_COL5, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[5]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL5, PIN_COL5, GPIO_VOLT_LEVEL_HIGH);

	/* Step 7 */
	MGPIO_voidSetPinValue(PORT_COL6, PIN_COL6, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[6]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL6, PIN_COL6, GPIO_VOLT_LEVEL_HIGH);

	/* Step 8 */
	MGPIO_voidSetPinValue(PORT_COL7, PIN_COL7, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_pu8ShapeArray[7]);

	MSTK_vSetBusyWait(DELAY_VALUE); // delay for 2.5 ms
	MGPIO_voidSetPinValue(PORT_COL7, PIN_COL7, GPIO_VOLT_LEVEL_HIGH);
}

static void HLMRX_vWriteRowsValue(u8 A_u8RowValue) {
	MGPIO_voidSetPinValue(PORT_ROW0, PIN_ROW0, GET_BIT(A_u8RowValue, 0));
	MGPIO_voidSetPinValue(PORT_ROW1, PIN_ROW1, GET_BIT(A_u8RowValue, 1));
	MGPIO_voidSetPinValue(PORT_ROW2, PIN_ROW2, GET_BIT(A_u8RowValue, 2));
	MGPIO_voidSetPinValue(PORT_ROW3, PIN_ROW3, GET_BIT(A_u8RowValue, 3));
	MGPIO_voidSetPinValue(PORT_ROW4, PIN_ROW4, GET_BIT(A_u8RowValue, 4));
	MGPIO_voidSetPinValue(PORT_ROW5, PIN_ROW5, GET_BIT(A_u8RowValue, 5));
	MGPIO_voidSetPinValue(PORT_ROW6, PIN_ROW6, GET_BIT(A_u8RowValue, 6));
	MGPIO_voidSetPinValue(PORT_ROW7, PIN_ROW7, GET_BIT(A_u8RowValue, 7));
}

void HLMRX_vWriteRow(u8 A_u8RowValue, u8 A_u8Col) {
	static u8 L_u8PrevCol = 0;

	/* Disable Prev */
	MGPIO_voidSetPinValue(PORT_COL0, L_u8PrevCol, GPIO_VOLT_LEVEL_HIGH);

	/* Enable Current */
	MGPIO_voidSetPinValue(PORT_COL0, A_u8Col, GPIO_VOLT_LEVEL_LOW);
	HLMRX_vWriteRowsValue(A_u8RowValue);

	L_u8PrevCol = A_u8Col;
}
