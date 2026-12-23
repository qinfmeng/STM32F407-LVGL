
#include "./SYSTEM/sys/sys.h"
#include "./SYSTEM/usart/usart.h"
#include "./SYSTEM/delay/delay.h"
#include "./BSP/SRAM/sram.h"
#include "./BSP/TIMER/btim.h"

/* LVGL */
#include "lvgl.h"
#include "lv_port_indev_template.h"
#include "lv_port_disp_template.h"
#include "lv_demo_widgets.h"


int main(void)
{
    HAL_Init();                         
    sys_stm32_clock_init(336, 8, 2, 7); 
    delay_init(168);                    
    usart_init(115200);                 
    sram_init();                        
    btim_timx_int_init(10-1,8400-1);    

    lv_init();                          
    lv_port_disp_init();                
    lv_port_indev_init();             
    
    lv_demo_widgets();          

    while (1)
    {
        lv_task_handler();
        delay_ms(5);
    }
}


