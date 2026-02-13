/*
 * base.c
 *
 *  Created on: 20-Jan-2026
 *      Author: devan
 */

#include "base.h"

void delay(unsigned int ms)
{
	unsigned int i,j;
	for(i=0; i<ms; i++)
		for(j=0; j < 180000 ; j++);
}

void init(void)
{
    AHB1ENR_PERIPHERAL |= GPIOAEN;

    GPIOA_MODER &= ~(1 << LD2_OUTPUT);
    GPIOA_MODER &= ~(1 << (LD2_OUTPUT + 1));
    GPIOA_MODER |=  (1 << LD2_OUTPUT);

}

void blink_on(void)
{
	GPIOA_ODR |= (1 << LD2);
}

void blink_off(void)
{
	GPIOA_ODR &= ~(1 << LD2);
}
