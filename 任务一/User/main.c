#include "stm32f10x.h"                 
#include "Delay.h"
#include "LED.h"

int main(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);	//开启RCC时钟；
	
	GPIO_InitTypeDef GPIO_InitStructure;					//结构体引出成员，参数配置；
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_1;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	
	GPIO_Init(GPIOA, &GPIO_InitStructure);
	while(1)
		{
			GPIO_ResetBits(GPIOA , GPIO_Pin_0);						//配置GPIO口为低电平
			Delay_ms(500);
			GPIO_SetBits(GPIOA , GPIO_Pin_0);						//配置GPIO口为高电平
			Delay_ms(500);
			GPIO_ResetBits(GPIOA , GPIO_Pin_0);						//配置GPIO口为低电平
			Delay_ms(500);
			GPIO_SetBits(GPIOA , GPIO_Pin_0);						//配置GPIO口为高电平
			Delay_ms(500);
		}
}
