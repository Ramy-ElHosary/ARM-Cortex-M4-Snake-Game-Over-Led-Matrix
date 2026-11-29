#ifndef SSD_CONFIG_H_
#define SSD_CONFIG_H_



/* Enable and Disable SSD
 * Options:-
 * 1- ENABLE
 * 2- DISABLE
 * */
#define SSD1	        ENABLE
#define SSD2	        ENABLE

/* Configure The H.W Interface for the SSDs */
#if SSD1 == ENABLE

#define SSD1_PORT_PINA	  GPIO_PORTB
#define SSD1_PORT_PINB	  GPIO_PORTB
#define SSD1_PORT_PINC	  GPIO_PORTB
#define SSD1_PORT_PIND	  GPIO_PORTA
#define SSD1_PORT_PINE	  GPIO_PORTA
#define SSD1_PORT_PINF	  GPIO_PORTA
#define SSD1_PORT_PING	  GPIO_PORTA

#define SSD1_PINA	   GPIO_PIN05
#define SSD1_PINB	   GPIO_PIN06
#define SSD1_PINC	   GPIO_PIN07
#define SSD1_PIND	   GPIO_PIN08
#define SSD1_PINE	   GPIO_PIN09
#define SSD1_PINF	   GPIO_PIN10
#define SSD1_PING	   GPIO_PIN11 // PORTC

#endif /* SSD1 == ENABLE */

#if SSD2 == ENABLE

#define SSD2_PORT_PINA	  GPIO_PORTB
#define SSD2_PORT_PINB	  GPIO_PORTB
#define SSD2_PORT_PINC	  GPIO_PORTB
#define SSD2_PORT_PIND	  GPIO_PORTB
#define SSD2_PORT_PINE	  GPIO_PORTB
#define SSD2_PORT_PINF	  GPIO_PORTB
#define SSD2_PORT_PING	  GPIO_PORTB

#define SSD2_PINA		GPIO_PIN08
#define SSD2_PINB		GPIO_PIN09
#define SSD2_PINC		GPIO_PIN10
#define SSD2_PIND		GPIO_PIN12
#define SSD2_PINE		GPIO_PIN13
#define SSD2_PINF		GPIO_PIN14
#define SSD2_PING		GPIO_PIN15

#endif /* SSD2 == ENABLE */

#endif /* SSD_CONFIG_H_ */
