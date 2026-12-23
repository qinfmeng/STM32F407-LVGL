#ifndef __DELAY_H
#define __DELAY_H

#include "stm32f4xx_hal.h"

/*
 * 兼容壳：把正点原子的 delay 映射到 HAL。
 * 正点原子原版用 SysTick 做延时，会跟 FreeRTOS 抢 SysTick，这里全部改走 HAL。
 */
void delay_init(uint16_t sysclk);
void delay_ms(uint16_t nms);
void delay_us(uint32_t nus);

#endif
