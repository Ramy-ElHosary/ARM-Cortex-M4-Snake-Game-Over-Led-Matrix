#ifndef MAIN_H_
#define MAIN_H_

typedef enum {
	Up,
	Down,
	Right,
	Left,
} EN_SnakeDirection_t;

typedef struct {
	s8 row;
	s8 col;
} ST_LedMatrixPoint_t;

typedef struct {
	ST_LedMatrixPoint_t points[40];
	u8 logical_size;
} ST_Snake_t;

typedef enum {
	False,
	True,
} EN_Bool_t;

void App_voidDownLeftSwitch(void);

void App_voidUpRightSwitch(void);

void App_voidGenerateFeed(ST_Snake_t* pSnake, ST_LedMatrixPoint_t *pFeed);

u8 App_u8CheckSnakeInteraction(ST_Snake_t* pSnake);


void App_voidAddTail(ST_Snake_t* pSnake);

u8 App_u8CheckIfSnakeAteFeed(ST_Snake_t* pSnake, ST_LedMatrixPoint_t* pFeed);

void App_voidUpdateSnakePointsPositions(ST_Snake_t* pSnake, ST_LedMatrixPoint_t *pNewHead);

void App_voidUpdateNewHeadPosition(ST_LedMatrixPoint_t* pNewHead, EN_SnakeDirection_t dir);

void App_voidDisplayShapeLedMatrixWithDelay(u8 *shape_array);

static void Priavte_voidResetShapeDataValues(u8 *shapes_array);

void App_voidUpdateShapeValues(u8 *shapes_array, ST_LedMatrixPoint_t *pFeed, ST_Snake_t *pSnack);

void App_voidSystemInit(void);

#endif /* MAIN_H_ */
