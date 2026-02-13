/*
 * base.h
 *
 *  Created on: 20-Jan-2026
 *      Author: devan
 */

#ifndef BASE_H_
#define BASE_H_

#define PERIPHERAL_BASE        (0x40000000U)

#define AHB1_PERIPHERAL_OFFSET (0x00020000U)
#define AHB1_PERIPHERAL        (PERIPHERAL_BASE + AHB1_PERIPHERAL_OFFSET)

#define RCC_PERIPHERAL_OFFSET  (0x00003800U)
#define RCC_PERIPHERAL         (AHB1_PERIPHERAL + RCC_PERIPHERAL_OFFSET)

#define AHB1ENR_PERIPHERAL_OFFSET (0x30U)
#define AHB1ENR_PERIPHERAL     (*(volatile unsigned int *)(RCC_PERIPHERAL + AHB1ENR_PERIPHERAL_OFFSET))

#define GPIOA_PERIPHERAL       (AHB1_PERIPHERAL + 0x0000U)

#define GPIOA_MODER_OFFSET     (0x00U)
#define GPIOA_MODER            (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_MODER_OFFSET))

#define GPIOA_ODR_OFFSET       (0x14U)
#define GPIOA_ODR              (*(volatile unsigned int *)(GPIOA_PERIPHERAL + GPIOA_ODR_OFFSET))

#define GPIOAEN (0x1U)
#define LD2 5
#define LD2_OUTPUT (LD2 * 2)

void delay(unsigned int ms);
void init(void)	;
void blink_on(void);
void blink_off(void);

#endif /* BASE_H_ */
