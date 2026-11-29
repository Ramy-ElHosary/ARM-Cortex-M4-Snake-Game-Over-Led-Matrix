#ifndef SSD_PRIVATE_H_
#define SSD_PRIVATE_H_

#define ENABLE 			(1)
#define DISABLE 		(2)

typedef enum {
	ZERO  = 0b00111111,
	ONE   = 0b00000110,
	TWO   = 0b01011011,
	THREE = 0b01001111,
	FOUR  = 0b01100110,
	FIVE  = 0b01101101,
	SIX   = 0b01111101,
	SEVEN = 0b00000111,
	EIGHT = 0b01111111,
	NINE  = 0b01101111
} SSD_Numbers;

static void SSD1_voidPinsInit(void);

static void SSD2_voidPinsInit(void);

#endif /* SSD_PRIVATE_H_ */
