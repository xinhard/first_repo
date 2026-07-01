#include <stdio.h>

int main(void)
{
    //1.初始化串口
    init_uart(115200);
    //2.初始化pwm
    init_pwm(1000);
    while(1)
    {
	
    }
    return 0;
}
