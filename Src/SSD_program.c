#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "MGPIO_interface.h"

#include "SSD_interface.h"
#include "SSD_private.h"
#include "SSD_config.h"

static const u8 GA_u8SevenSegementNumbers[] = {ZERO, ONE, TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE};

void SSD_voidInit(void) {
#if SSD1 == ENABLE
	SSD1_voidPinsInit();
#endif /* SSD1 == ENABLE */

#if SSD2 == ENABLE
	SSD2_voidPinsInit();
#endif /* SSD2 == ENABLE */
}

void SSD1_voidDisplayNum(u8 A_u8Num) {
#if SSD1 == ENABLE
	MGPIO_voidSetPinValue( SSD1_PORT_PINA, SSD1_PINA, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 0) );
	MGPIO_voidSetPinValue( SSD1_PORT_PINB, SSD1_PINB, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 1) );
	MGPIO_voidSetPinValue( SSD1_PORT_PINC, SSD1_PINC, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 2) );
	MGPIO_voidSetPinValue( SSD1_PORT_PIND, SSD1_PIND, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 3) );
	MGPIO_voidSetPinValue( SSD1_PORT_PINE, SSD1_PINE, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 4) );
	MGPIO_voidSetPinValue( SSD1_PORT_PINF, SSD1_PINF, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 5) );
	MGPIO_voidSetPinValue( SSD1_PORT_PING, SSD1_PING, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 6) );
}
#endif // SSD1 == ENABLE

void SSD2_voidDisplayNum(u8 A_u8Num) {
#if SSD2 == ENABLE
	MGPIO_voidSetPinValue( SSD2_PORT_PINA, SSD2_PINA, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 0) );
	MGPIO_voidSetPinValue( SSD2_PORT_PINB, SSD2_PINB, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 1) );
	MGPIO_voidSetPinValue( SSD2_PORT_PINC, SSD2_PINC, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 2) );
	MGPIO_voidSetPinValue( SSD2_PORT_PIND, SSD2_PIND, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 3) );
	MGPIO_voidSetPinValue( SSD2_PORT_PINE, SSD2_PINE, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 4) );
	MGPIO_voidSetPinValue( SSD2_PORT_PINF, SSD2_PINF, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 5) );
	MGPIO_voidSetPinValue( SSD2_PORT_PING, SSD2_PING, GET_BIT(GA_u8SevenSegementNumbers[A_u8Num], 6) );
#endif // SSD2 == ENABLE
}

void SSD1_voidStop(void) {
#if SSD1 == ENABLE
	MGPIO_voidSetPinValue( SSD1_PORT_PINA, SSD1_PINA, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PINB, SSD1_PINB, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PINC, SSD1_PINC, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PIND, SSD1_PIND, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PINE, SSD1_PINE, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PINF, SSD1_PINF, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD1_PORT_PING, SSD1_PING, GPIO_VOLT_LEVEL_LOW );
#endif // SSD2 == ENABLE
}

void SSD2_voidStop(void) {
#if SSD2 == ENABLE
	MGPIO_voidSetPinValue( SSD2_PORT_PINA, SSD2_PINA, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PINB, SSD2_PINB, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PINC, SSD2_PINC, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PIND, SSD2_PIND, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PINE, SSD2_PINE, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PINF, SSD2_PINF, GPIO_VOLT_LEVEL_LOW );
	MGPIO_voidSetPinValue( SSD2_PORT_PING, SSD2_PING, GPIO_VOLT_LEVEL_LOW );
#endif // SSD2 == ENABLE
}

static void SSD1_voidPinsInit(void) {
	MGPIO_voidSetPinOutput(SSD1_PORT_PINA, SSD1_PINA, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PINB, SSD1_PINB, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PINC, SSD1_PINC, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PIND, SSD1_PIND, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PINE, SSD1_PINE, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PINF, SSD1_PINF, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD1_PORT_PING, SSD1_PING, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
}

static void SSD2_voidPinsInit(void) {
	MGPIO_voidSetPinOutput(SSD2_PORT_PINA, SSD2_PINA, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PINB, SSD2_PINB, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PINC, SSD2_PINC, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PIND, SSD2_PIND, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PINE, SSD2_PINE, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PINF, SSD2_PINF, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
	MGPIO_voidSetPinOutput(SSD2_PORT_PING, SSD2_PING, GPIO_OTYPE_PUSH_PULL, GPIO_OSPEED_LOW);
}

