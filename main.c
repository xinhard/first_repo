#include <stdio.h>

int main(void)
{
    //1.初始化串口
    init_uart(115200);
    //2.初始化pwm
    init_pwm(1000);
    //3.初始化有源蜂鸣器引脚
    init_beep();
    //4.初始化SPI1
    init_spi1();
    //5.初始化lcd
    lcd_init();
    ledband_init();    //feature
    while(1)
    {
    }
    return 0;
}
