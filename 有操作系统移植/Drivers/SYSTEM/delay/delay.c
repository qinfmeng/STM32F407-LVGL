#include "delay.h"

/*
 * 兼容壳：正点原子 delay 用 SysTick 计数做延时，会和 FreeRTOS 的节拍冲突，
 * 所以这里全部换成 HAL 的方式。
 * LCD 初始化在调度器启动前调用，此时 HAL_Delay 是安全的。
 */

void delay_init(uint16_t sysclk)
{
    /* CubeMX/HAL 已经在 HAL_Init 里配好了 SysTick，这里无需再初始化 */
    (void)sysclk;
}

void delay_ms(uint16_t nms)
{
    HAL_Delay(nms);
}

void delay_us(uint32_t nus)
{
    /* 粗略的微秒级忙等延时，用于 LCD 初始化等非精确定时场景 */
    volatile uint32_t count = nus * (SystemCoreClock / 1000000UL) / 4;
    while (count--)
    {
        __NOP();
    }
}
