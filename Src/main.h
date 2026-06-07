/*
 * main.h
 *
 *  Created on: Jun 6, 2026
 *      Author: PC
 */

#ifndef MAIN_H_
#define MAIN_H_

typedef union{

	volatile uint32_t whole;
	struct{
		uint32_t PIN0 :2;
		uint32_t PIN1 :2;
		uint32_t PIN2 :2;
		uint32_t PIN3 :2;
		uint32_t PIN4 :2;
		uint32_t PIN5 :2;
		uint32_t PIN6 :2;
		uint32_t PIN7 :2;
		uint32_t PIN8 :2;
		uint32_t PIN9 :2;
		uint32_t PIN10 :2;
		uint32_t PIN11 :2;
		uint32_t PIN12 :2;
		uint32_t PIN13 :2;
		uint32_t PIN14 :2;
		uint32_t PIN15 :2;
	}bits;

}MODER_t;

typedef union {
	volatile uint32_t all;
	struct{
		uint32_t tim2_en :1;
		uint32_t tim3_en :1;
		uint32_t tim4_en :1;
		uint32_t tim5_en :1;
		uint32_t tim6_en :1;
		uint32_t tim7_en :1;
		uint32_t tim12_en :1;
		uint32_t tim13_en :1;
		uint32_t tim14_en :1;
		uint32_t res1 :1;
		uint32_t res2 :1;
		uint32_t wwdg_en :1;
		uint32_t res3 :1;
		uint32_t res4 :1;
		uint32_t spi2_en :1;
		uint32_t spi3_en :1;
		uint32_t spdifrx_en :1;
		uint32_t usart2_en :1;
		uint32_t usart3_en :1;
		uint32_t uart4_en :1;
		uint32_t uart5_en :1;
		uint32_t i2c1_en :1;
		uint32_t i2c2_en :1;
		uint32_t i2c3_en :1;
		uint32_t fmpi2c1_en :1;
		uint32_t can1_en :1;
		uint32_t can2_en :1;
		uint32_t cec_en :1;
		uint32_t pwr_en :1;
		uint32_t dac_en :1;
		uint32_t res5 :1;
		uint32_t res6 :1;
	}bits;

}RCC_APB1ENR_t;

typedef union {
	volatile uint32_t all;
	struct{
		uint32_t gpioa_en :1;
		uint32_t gpiob_en :1;
		uint32_t gpioc_en :1;
		uint32_t gpiod_en :1;
		uint32_t gpioe_en :1;
		uint32_t gpiof_en :1;
		uint32_t gpiog_en :1;
		uint32_t gpioh_en :1;
		uint32_t res1 :4;
		uint32_t crc_en :1;
		uint32_t res2 :5;
		uint32_t bkpsram_en :1;
		uint32_t res3 :2;
		uint32_t dma1_en :1;
		uint32_t dma2_en :1;
		uint32_t res4 :6;
		uint32_t otghs_en :1;
		uint32_t otghsulpi_en :1;
		uint32_t res5 :1;
	}bits;

}RCC_AHB1ENR_t;

typedef union{

	volatile uint32_t whole;
	struct{
		uint32_t tim1_en :1;
		uint32_t tim8_en :1;
		uint32_t res1 :2;
		uint32_t usart1_en :1;
		uint32_t usart6_en :1;
		uint32_t res2 :2;
		uint32_t adc1_en :1;
		uint32_t adc2_en :1;
		uint32_t adc3_en :1;
	}bits;
}RCC_APB2ENR_t;

typedef struct{
	uint32_t volatile RCC_CR;
	uint32_t volatile RCC_PLLCFGR;
	uint32_t volatile RCC_CFGR;
	uint32_t volatile RCC_CIR;
	uint32_t volatile RCC_AHB1RSTR;
	uint32_t volatile RCC_AHB2RSTR;
	uint32_t volatile RCC_AHB3RSTR;
	uint32_t volatile Reserved1;
	uint32_t volatile RCC_APB1RSTR;
	uint32_t volatile RCC_APB2RSTR;
	uint32_t volatile Reserved2;
	uint32_t volatile Reserved3;
	volatile RCC_AHB1ENR_t RCC_AHB1ENR;
	uint32_t volatile RCC_AHB2ENR;
	uint32_t volatile RCC_AHB3ENR;
	uint32_t volatile Reserved4;
	volatile RCC_APB1ENR_t RCC_APB1ENR;
	volatile RCC_APB2ENR_t RCC_APB2ENR;
	uint32_t volatile Reserved5;
	uint32_t volatile Reserved6;
	uint32_t volatile RCC_AHB1LPENR;
	uint32_t volatile RCC_AHB2LPENR;
	uint32_t volatile RCC_AHB3LPENR;
	uint32_t volatile Reserved7;
	uint32_t volatile RCC_APB1LPENR;
	uint32_t volatile RCC_APB2LPENR;
	uint32_t volatile Reserved8;
	uint32_t volatile Reserved9;
}RCC_Def;

typedef struct{
	volatile MODER_t MODER;
	uint32_t volatile OTYPER;
	uint32_t volatile OSPEEDR;
	uint32_t volatile PUPDR;
	uint32_t volatile IDR;
	uint32_t volatile ODR;
	uint32_t volatile BSRR;
	uint32_t volatile LCKR;
	uint32_t volatile AFRL;
	uint32_t volatile AFRH;
}GPIO_Def;

typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t adon :1;
		uint32_t cont :1;
		uint32_t res1 :6;
		uint32_t dma :1;
		uint32_t dds :1;
		uint32_t eocs :1;
		uint32_t align :1;
		uint32_t res2 :4;
		uint32_t jextsel :4;
		uint32_t jexten :2;
		uint32_t jswstart :1;
		uint32_t res3 :1;
		uint32_t extsel :4;
		uint32_t exten :2;
		uint32_t swstart :1;
		uint32_t res4 :1;
	}bits;
}ADC_CR2_t;


typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t sq13: 5;
		uint32_t sq14: 5;
		uint32_t sq15: 5;
		uint32_t res1: 1;
		uint32_t sq11: 4;
		uint32_t l: 4;
		uint32_t res2: 7;
	}bits;
}ADC_SQR1_t;


typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t sq1: 5;
		uint32_t sq2: 5;
		uint32_t sq3: 5;
		uint32_t sq4_0: 1;
		uint32_t sq4: 4;
		uint32_t sq5: 5;
		uint32_t sq6: 5;
		uint32_t res1: 2;
	}bits;
}ADC_SQR3_t;

typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t smp0: 3;
		uint32_t smp1: 3;
		uint32_t smp2: 3;
		uint32_t smp3: 3;
		uint32_t smp4: 3;
		uint32_t smp5_0: 2;
		uint32_t smp5: 2;
		uint32_t smp6: 3;
	}bits;
}ADC_SMPR2_t;

typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t awd: 1;
		uint32_t eoc: 1;
		uint32_t jeoc: 1;
		uint32_t jstrt: 1;
		uint32_t strt: 1;
		uint32_t ovr: 1;
		uint32_t res1: 26;
	}bits;
}ADC_SR_t;

typedef union{
	uint32_t volatile whole;
	struct{
		uint32_t data: 16;
		uint32_t res1: 16;
	}bits;
}ADC_DR_t;

typedef struct{
	volatile ADC_SR_t ADC_SR;
	uint32_t volatile ADC_CR1;
	volatile ADC_CR2_t ADC_CR2;
	uint32_t volatile ADC_SMPR1;
	volatile ADC_SMPR2_t ADC_SMPR2;
	uint32_t volatile ADC_JOFR1;
	uint32_t volatile ADC_JOFR2;
	uint32_t volatile ADC_JOFR3;
	uint32_t volatile ADC_JOFR4;
	uint32_t volatile ADC_HTR;
	uint32_t volatile ADC_LTR;
	volatile ADC_SQR1_t ADC_SQR1;
	uint32_t volatile ADC_SQR2;
	volatile ADC_SQR3_t ADC_SQR3;
	uint32_t volatile ADC_JSQR;
	uint32_t volatile ADC_JDR1;
	uint32_t volatile ADC_JDR2;
	uint32_t volatile ADC_JDR3;
	uint32_t volatile ADC_JDR4;
	volatile ADC_DR_t ADC_DR;
	uint32_t volatile ADC_CSR;
	uint32_t volatile ADC_CCR;
	uint32_t volatile ADC_CDR;
}ADC_Def;




typedef struct{
	uint32_t volatile USART_SR;
	uint32_t volatile USART_DR;
	uint32_t volatile USART_BRR;
	uint32_t volatile USART_CR1;
	uint32_t volatile USART_CR2;
	uint32_t volatile USART_CR3;
	uint32_t volatile USART_GTPR;
}USART_Def;

#endif /* MAIN_H_ */
