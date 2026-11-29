#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "MRCC_interface.h"
#include "MGPIO_interface.h"
#include "SSD_interface.h"
#include "MNVIC_interface.h"
#include "MEXTI_interface.h"
#include "LMRX_interface.h"
#include "main.h"

#include <stdlib.h>

ST_LedMatrixPoint_t feed;
ST_LedMatrixPoint_t new_snack_head;
ST_Snake_t snack;
u8 led_matrix_shape_data[8] = {0x00};
EN_SnakeDirection_t direction = Right;


u8 IRQ_ResponseFlag = 0;

int main(void) {
	u8 snake_ate_itself_flag = 0;
	/* Init */
	App_voidSystemInit();

	while(snake_ate_itself_flag == False) {

		if(App_u8CheckIfSnakeAteFeed(&snack, &feed) == True) {
			App_voidAddTail(&snack);
			App_voidGenerateFeed(&snack, &feed);
		}

		App_voidUpdateNewHeadPosition(&new_snack_head, direction);

		App_voidUpdateSnakePointsPositions(&snack, &new_snack_head);

		App_voidUpdateShapeValues(led_matrix_shape_data, &feed, &snack);

		App_voidDisplayShapeLedMatrixWithDelay(led_matrix_shape_data);

		if(App_u8CheckSnakeInteraction(&snack) == True) {
			snake_ate_itself_flag = True;
		}
	}

	while(1) {
		/* Hold the processor */
	}
}

void App_voidSystemInit(void) {
	/* 1- Clock Init */
	MRCC_voidInitSystemClock();

	/* 2- Enable Clock for --> GPIOA, GPIOB, GPIOC */
	MRCC_voidEnableVendorPerphiral(AHB1, AHB1_GPIOAEN);
	MRCC_voidEnableVendorPerphiral(AHB1, AHB1_GPIOBEN);
	MRCC_voidEnableVendorPerphiral(AHB1, AHB1_GPIOCEN);

	/* 3- Enable Clock for --> SYSCFG */
	MRCC_voidEnableVendorPerphiral(APB2, APB2_SYSCFGEN);

//	/* Configure EXTI0 to LineA */
	MEXTI_voidSelectEXTILine(MEXTI_LINE00, MEXTI_LINE_PORTB);
	MEXTI_voidSetSeneseControl(MEXTI_LINE00, MEXTI_FAILING_EDGE);
	MEXTI_voidSetCallBack(App_voidUpRightSwitch, MEXTI_LINE00);
	MEXTI_voidInterruptEnable(MEXTI_LINE00);

	/* Enable from NVIC */
	MNVIC_voidEnableIRQ(MNVIC_EXTI0);
	/* Configure the pin */
	MGPIO_voidSetPinInput(GPIO_PORTB, GPIO_PIN00, GPIO_PUPD_PULL_UP);


//	/* Configure EXTI1 to LineA */
	MEXTI_voidSelectEXTILine(MEXTI_LINE01, MEXTI_LINE_PORTB);
	MEXTI_voidSetSeneseControl(MEXTI_LINE01, MEXTI_FAILING_EDGE);
	MEXTI_voidSetCallBack(App_voidDownLeftSwitch, MEXTI_LINE01);
	MEXTI_voidInterruptEnable(MEXTI_LINE01);

	/* Enable from NVIC */
	MNVIC_voidEnableIRQ(MNVIC_EXTI1);
	/* Configure the pin */
	MGPIO_voidSetPinInput(GPIO_PORTB, GPIO_PIN01, GPIO_PUPD_PULL_UP);

	HLMRX_vInit();
	feed.row = 5;
	feed.col = 1;

	snack.logical_size = 1;
	snack.points[0].row = 0;
	snack.points[0].col = 0;

	new_snack_head = snack.points[0];
}

void App_voidUpdateShapeValues(u8 *shapes_array, ST_LedMatrixPoint_t *pFeed, ST_Snake_t *pSnack) {
	/* Reset shape data values */
	Priavte_voidResetShapeDataValues(shapes_array);

	/* Assign the feed to the shape's data */
	shapes_array[pFeed->row] |= 1 << pFeed->col;

	/* Assign the snake points to the shape's data */
	for(u8 i = 0; i < pSnack->logical_size; i++) {
		shapes_array[pSnack->points[i].row] |= 1 << pSnack->points[i].col;
	}
}

/* used in update shape values */
static void Priavte_voidResetShapeDataValues(u8 *shapes_array) {
	for(u8 i = 0; i < 8; i++) {
		shapes_array[i] = 0x00;
	}
}

void App_voidDisplayShapeLedMatrixWithDelay(u8 *shape_array) {
	for(u8 i = 0; i < 60; i++) {
		HLMRX_vDisplayShape(shape_array);
	}

	/* To avoid the bouncing effect */
	IRQ_ResponseFlag = 0;
}


void App_voidUpdateNewHeadPosition(ST_LedMatrixPoint_t* pNewHead, EN_SnakeDirection_t dir) {
	switch(dir) {
	case Up:
		pNewHead->row--;
		if(pNewHead->row == -1) {
			pNewHead->row = 7;
		}
		break;

	case Down:
		pNewHead->row++;
		if(pNewHead->row == 8) {
			pNewHead->row = 0;
		}
		break;

	case Left:
		pNewHead->col--;
		if(pNewHead->col == -1) {
			pNewHead->col = 7;
		}
		break;

	case Right:
		pNewHead->col++;
		if(pNewHead->col == 8) {
			pNewHead->col = 0;
		}
		break;
	}
}

void App_voidUpdateSnakePointsPositions(ST_Snake_t* pSnake, ST_LedMatrixPoint_t *pNewHead) {
	for(u8 i = pSnake->logical_size - 1; i > 0; i--) {
		pSnake->points[i] = pSnake->points[i - 1];
	}

	pSnake->points[0] = *pNewHead;
}

u8 App_u8CheckIfSnakeAteFeed(ST_Snake_t* pSnake, ST_LedMatrixPoint_t* pFeed) {
	u8 retEatenState = 0;
	if(pSnake->points[0].row == pFeed->row &&
			pSnake->points[0].col == pFeed->col)
	{
		retEatenState = 1;
	}
	else {
		retEatenState = 0;
	}

	return retEatenState;
}

void App_voidAddTail(ST_Snake_t* pSnake) {
//	pSnake->points[pSnake->logical_size] = pSnake->points[pSnake->logical_size - 1];
	pSnake->logical_size++;
}

u8 App_u8CheckSnakeInteraction(ST_Snake_t* pSnake) {
	u8 retEatenState = 0;
	for(u8 i = 1; i < pSnake->logical_size; i++) {
		if(pSnake->points[0].row == pSnake->points[i].row &&
				pSnake->points[0].col == pSnake->points[i].col)
		{
			retEatenState = 1;
			break;
		}
	}


	return retEatenState;
}

void App_voidGenerateFeed(ST_Snake_t* pSnake, ST_LedMatrixPoint_t *pFeed) {
	u8 i;
	u8 flag = 1;

	while(flag == 1) {
		pFeed->col = rand() % 8; // 0 ---> 7
		pFeed->row = rand() % 8; // 0 ---> 7

		flag = 0;
		for(i = 0; i < pSnake->logical_size; i++) {
			if(pSnake->points[i].row == pFeed->row &&
					pSnake->points[i].col == pFeed->col) {
				flag = 1;
				break;
			}
		}
	}
}

void App_voidUpRightSwitch(void) {
	if(IRQ_ResponseFlag == 0) {
		switch(direction) {
		case Up:
		case Down:
			direction = Right;
			break;

		case Right:
		case Left:
			direction = Up;
			break;
		}

		IRQ_ResponseFlag = 1;
	}
}

void App_voidDownLeftSwitch(void) {
	if(IRQ_ResponseFlag == 0) {
		switch(direction) {
		case Up:
		case Down:
			direction = Left;
			break;

		case Right:
		case Left:
			direction = Down;
			break;
		}

		IRQ_ResponseFlag = 1;
	}
}



