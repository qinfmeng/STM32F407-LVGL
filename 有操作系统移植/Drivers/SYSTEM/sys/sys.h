#ifndef _SYS_H
#define _SYS_H

/*
 * 兼容壳：正点原子 lcd.h 会 #include "./SYSTEM/sys/sys.h"。
 * 在 CubeMX 工程里，时钟/中断都由 HAL 管理，这里只需要引入 HAL 类型
 * （uint16_t、GPIO 定义等），不再提供正点原子自己的 sys_stm32_clock_init 等函数。
 */
#include "stm32f4xx_hal.h"

#endif
