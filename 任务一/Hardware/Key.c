#include "stm32f10x.h"                  // Device header
#include "Delay.h"

int Key_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);	//开启RCC时钟；
	
	GPIO_InitTypeDef GPIO_InitStructure;					//结构体引出成员，参数配置；
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;			//配置为上拉输入模式，用于读取引脚电平，按键接地，若按下则拉低，悬空上拉高电平；
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_1;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	
	GPIO_Init(GPIOB, &GPIO_InitStructure);
}

uint8_t Key_Getnum()
{
	uint8_t Keynum = 0;
	if(GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_1) == RESET)
	{
		Delay_ms(20);
		if(GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_1) == RESET)
		{
			while(GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_1) == SET)
			Delay_ms(20);
			Keynum = 1;
		}
	}
	Keynum = 0;
}
