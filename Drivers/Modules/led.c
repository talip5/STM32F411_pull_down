/*
 * led.c
 *
 *  Created on: Aug 8, 2026
 *      Author: efe
 */

#include "stm32f4xx_hal.h"

void led_init(void) {
	RCC->AHB1ENR |= RCC_AHB1ENR_GPIODEN;

	// D15 Blue

	GPIOD->MODER &= ~(1 << 31);
	GPIOD->MODER |= (1 << 30);

	GPIOD->OTYPER &= ~(15);

	GPIOD->OSPEEDR &= ~(1 < 31);
	GPIOD->OSPEEDR &= ~(1 << 30);

	GPIOD->PUPDR |= (1 << 31);
	GPIOD->PUPDR &= ~(1 << 30);

	// D12 Green

	GPIOD->MODER &= ~(1 << 25);
	GPIOD->MODER |= (1 << 24);

	GPIOD->OTYPER &= ~(12);

	GPIOD->OSPEEDR &= ~(1 < 25);
	GPIOD->OSPEEDR &= ~(1 << 24);

	GPIOD->PUPDR &= ~(1 << 25);
	GPIOD->PUPDR &= ~(1 << 24);

	// A15 Input

	RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;

	GPIOA->MODER &= ~(1 << 31);
	GPIOA->MODER &= ~(1 << 30);

	GPIOA->PUPDR |= (1 << 31);
	GPIOA->PUPDR &= ~(1 << 30);

	// A0 User Button

	GPIOA->MODER &= ~(1 << 0);
	GPIOA->MODER &= ~(1 << 1);

	GPIOA->PUPDR &= ~(1 << 0);
	GPIOA->PUPDR &= ~(1 << 1);
}
