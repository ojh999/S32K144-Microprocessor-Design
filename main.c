#include <S32K144.h>

#define PCC_BASE 0x40065000

#define PCC_PORTA *((volatile unsigned*)(PCC_BASE + 0x124))
#define PCC_PORTB *((volatile unsigned*)(PCC_BASE + 0x128))
#define PCC_PORTC *((volatile unsigned*)(PCC_BASE + 0x12C))
#define PCC_PORTD *((volatile unsigned*)(PCC_BASE + 0x130))
#define PCC_PORTE *((volatile unsigned*)(PCC_BASE + 0x134))

#define CGC_BIT 30

#define PORTA_BASE 0x40049000
#define PORTB_BASE 0x4004A000
#define PORTC_BASE 0x4004B000
#define PORTD_BASE 0x4004C000
#define PORTE_BASE 0x4004D000

//PORTA
#define PORTA_PCR0  *((volatile unsigned*)(PORTA_BASE + 0x0))
#define PORTA_PCR1  *((volatile unsigned*)(PORTA_BASE + 0x4))

//PORTB
#define PORTB_PCR0  *((volatile unsigned*)(PORTB_BASE + 0x0))
#define PORTB_PCR1  *((volatile unsigned*)(PORTB_BASE + 0x4))
#define PORTB_PCR3  *((volatile unsigned*)(PORTB_BASE + 0xC))
#define PORTB_PCR5  *((volatile unsigned*)(PORTB_BASE + 0x14))
#define PORTB_PCR8  *((volatile unsigned*)(PORTB_BASE + 0x20))
#define PORTB_PCR10 *((volatile unsigned*)(PORTB_BASE + 0x28))
#define PORTB_PCR11 *((volatile unsigned*)(PORTB_BASE + 0x2C))

//PORTC
#define PORTC_PCR12 *((volatile unsigned*)(PORTC_BASE + 0x30))
#define PORTC_PCR13 *((volatile unsigned*)(PORTC_BASE + 0x34))
#define PORTC_PCR16 *((volatile unsigned*)(PORTC_BASE + 0x40))
#define PORTC_PCR17 *((volatile unsigned*)(PORTC_BASE + 0x44))

//PORTD
#define PORTD_PCR0  *((volatile unsigned*)(PORTD_BASE + 0x0))
#define PORTD_PCR1  *((volatile unsigned*)(PORTD_BASE + 0x4))
#define PORTD_PCR2  *((volatile unsigned*)(PORTD_BASE + 0x8))
#define PORTD_PCR3  *((volatile unsigned*)(PORTD_BASE + 0xC))
#define PORTD_PCR8  *((volatile unsigned*)(PORTD_BASE + 0x20))
#define PORTD_PCR9  *((volatile unsigned*)(PORTD_BASE + 0x24))
#define PORTD_PCR10 *((volatile unsigned*)(PORTD_BASE + 0x28))
#define PORTD_PCR11 *((volatile unsigned*)(PORTD_BASE + 0x2C))
#define PORTD_PCR12 *((volatile unsigned*)(PORTD_BASE + 0x30))
#define PORTD_PCR13 *((volatile unsigned*)(PORTD_BASE + 0x34))
#define PORTD_PCR14 *((volatile unsigned*)(PORTD_BASE + 0x38))
#define PORTD_PCR15 *((volatile unsigned*)(PORTD_BASE + 0x3C))
#define PORTD_PCR16 *((volatile unsigned*)(PORTD_BASE + 0x40))

//PORTE
#define PORTE_PCR1  *((volatile unsigned*)(PORTE_BASE + 0x4))
#define PORTE_PCR3  *((volatile unsigned*)(PORTE_BASE + 0xC))
#define PORTE_PCR5  *((volatile unsigned*)(PORTE_BASE + 0x14))

#define MUX_BITS 8

#define GPIOA_BASE 0x400FF000
#define GPIOB_BASE 0x400FF040
#define GPIOC_BASE 0x400FF080
#define GPIOD_BASE 0x400FF0C0
#define GPIOE_BASE 0x400FF100

#define GPIOA_PSOR *((volatile unsigned*)(GPIOA_BASE + 0x4))
#define GPIOA_PCOR *((volatile unsigned*)(GPIOA_BASE + 0x8))
#define GPIOA_PTOR *((volatile unsigned*)(GPIOA_BASE + 0xC))
#define GPIOA_PDIR *((volatile unsigned*)(GPIOA_BASE + 0x10))
#define GPIOA_PDDR *((volatile unsigned*)(GPIOA_BASE + 0x14))

#define GPIOB_PSOR *((volatile unsigned*)(GPIOB_BASE + 0x4))
#define GPIOB_PCOR *((volatile unsigned*)(GPIOB_BASE + 0x8))
#define GPIOB_PTOR *((volatile unsigned*)(GPIOB_BASE + 0xC))
#define GPIOB_PDIR *((volatile unsigned*)(GPIOB_BASE + 0x10))
#define GPIOB_PDDR *((volatile unsigned*)(GPIOB_BASE + 0x14))

#define GPIOC_PSOR *((volatile unsigned*)(GPIOC_BASE + 0x4))
#define GPIOC_PCOR *((volatile unsigned*)(GPIOC_BASE + 0x8))
#define GPIOC_PTOR *((volatile unsigned*)(GPIOC_BASE + 0xC))
#define GPIOC_PDIR *((volatile unsigned*)(GPIOC_BASE + 0x10))
#define GPIOC_PDDR *((volatile unsigned*)(GPIOC_BASE + 0x14))

#define GPIOD_PSOR *((volatile unsigned*)(GPIOD_BASE + 0x4))
#define GPIOD_PCOR *((volatile unsigned*)(GPIOD_BASE + 0x8))
#define GPIOD_PTOR *((volatile unsigned*)(GPIOD_BASE + 0xC))
#define GPIOD_PDIR *((volatile unsigned*)(GPIOD_BASE + 0x10))
#define GPIOD_PDDR *((volatile unsigned*)(GPIOD_BASE + 0x14))

#define GPIOE_PSOR *((volatile unsigned*)(GPIOE_BASE + 0x4))
#define GPIOE_PCOR *((volatile unsigned*)(GPIOE_BASE + 0x8))
#define GPIOE_PTOR *((volatile unsigned*)(GPIOE_BASE + 0xC))
#define GPIOE_PDIR *((volatile unsigned*)(GPIOE_BASE + 0x10))
#define GPIOE_PDDR *((volatile unsigned*)(GPIOE_BASE + 0x14))

//PTA
#define PTA0  0
#define PTA1  1

//PTB
#define PTB0  0
#define PTB1  1
#define PTB3  3
#define PTB5  5
#define PTB8  8
#define PTB10 10
#define PTB11 11

//PTC

#define PTC12 12
#define PTC13 13
#define PTC16 16
#define PTC17 17

//PTD
#define PTD0  0
#define PTD1  1
#define PTD2  2
#define PTD3  3
#define PTD8  8
#define PTD9  9
#define PTD10 10
#define PTD11 11
#define PTD12 12
#define PTD13 13
#define PTD14 14
#define PTD15 15
#define PTD16 16

//PTE
#define PTE1  1
#define PTE3  3
#define PTE5  5

//Segment
#define SEG_A  1<<PTB8
#define SEG_B  1<<PTB5
#define SEG_C  1<<PTB10
#define SEG_D  1<<PTB11
#define SEG_E  1<<PTD3
#define SEG_F  1<<PTD2
#define SEG_G  1<<PTD16
#define SEG_DP 1<<PTD8

//CLOCK
#define PCC_LPIT	*((volatile unsigned*)(PCC_BASE + 0xDC))

#define PCS_BITS	24

#define LPIT_BASE	0x40037000
#define LPIT_MCR 	*((volatile unsigned*)(LPIT_BASE + 0x8))
#define LPIT_MSR 	*((volatile unsigned*)(LPIT_BASE + 0xC))
#define LPIT_MIER 	*((volatile unsigned*)(LPIT_BASE + 0x10))
#define LPIT_TVAL0 	*((volatile unsigned*)(LPIT_BASE + 0x20))
#define LPIT_TCTRL0	*((volatile unsigned*)(LPIT_BASE + 0x28))

#define M_CEN_BIT	0
#define TIF0_BIT	0
#define TIE0_BIT	0
#define MODE_BITS	2
#define T_EN_BIT	0

//ADC
#define PCC_ADC0	*((volatile unsigned*)(PCC_BASE + 0xEC))

#define ADC0_BASE 	0x4003B000
#define ADC0_SC1A	*((volatile unsigned*)(ADC0_BASE + 0x0))
#define ADC0_CFG1	*((volatile unsigned*)(ADC0_BASE + 0x40))
#define ADC0_CFG2	*((volatile unsigned*)(ADC0_BASE + 0x44))
#define ADC0_RA		*((volatile unsigned*)(ADC0_BASE + 0x48))
#define ADC0_SC2	*((volatile unsigned*)(ADC0_BASE + 0x90))
#define ADC0_SC3	*((volatile unsigned*)(ADC0_BASE + 0x94))

#define ADCH_BITS	0
#define COCO_BIT	7
#define MODE_BITS	2
#define ADIV_BITS	5
#define SMPLTS_BITS	0
#define ADTRG_BIT	6
#define ADC0_SE4	4

//PWM
#define PCC_FTM0	*((volatile unsigned*)(PCC_BASE + 0xE0))

#define FTM0_BASE	0x40038000
#define FTM0_SC		*((volatile unsigned *)(FTM0_BASE + 0x0))
#define FTM0_MOD	*((volatile unsigned *)(FTM0_BASE + 0x8))
#define FTM0_C2SC	*((volatile unsigned *)(FTM0_BASE + 0x1C))
#define FTM0_C3SC	*((volatile unsigned *)(FTM0_BASE + 0x24))
#define FTM0_C2V	*((volatile unsigned *)(FTM0_BASE + 0x20))
#define FTM0_C3V	*((volatile unsigned *)(FTM0_BASE + 0x28))
#define FTM0_CNTIN	*((volatile unsigned *)(FTM0_BASE + 0x4C))
#define FTM0_COMBINE	*((volatile unsigned *)(FTM0_BASE + 0x64))

#define CLKS_BITS	3
#define PS_BITS		0
#define MSB_BIT		5
#define MSA_BIT		4
#define ELSB_BIT	3
#define ELSA_BIT	2
#define SYNCEN1_BIT 13
#define DTEN1_BIT	12
#define COMP1_BIT	9
#define PWMEN2_BIT	18
#define PWMEN3_BIT	19

//INTERRUPT
#define IRQC_BITS	16
#define ISF_BIT		24

#define NVIC_ISER_BASE	0xE000E100
#define NVIC_ISER1		*((volatile unsigned*)(NVIC_ISER_BASE + 0x4))

#define NVIC_ICPR_BASE	0xE000E280
#define NVIC_ICPR1		*((volatile unsigned*)(NVIC_ICPR_BASE + 0x4))

#define NVIC_IPR_BASE	0xE000E400
#define NVIC_IPR59		*((volatile unsigned char*)(NVIC_IPR_BASE + 0x3B))
#define NVIC_IPR60		*((volatile unsigned char*)(NVIC_IPR_BASE + 0x3C))
#define NVIC_IPR61		*((volatile unsigned char*)(NVIC_IPR_BASE + 0x3D))

//LCD
#define BASE	9
#define EN		13
#define RW		14
#define RS		15

//CLOCK
static void SOSC_init_8MHz(void)
{
	SCG->SOSCDIV = SCG_SOSCDIV_SOSCDIV1(1)|
				   SCG_SOSCDIV_SOSCDIV2(1);
	SCG->SOSCCFG = SCG_SOSCCFG_RANGE(2)|
				   SCG_SOSCCFG_EREFS_MASK;

	while(SCG->SOSCCSR & SCG_SOSCCSR_LK_MASK);
	SCG->SOSCCSR = SCG_SOSCCSR_SOSCEN_MASK;

	while(!(SCG->SOSCCSR & SCG_SOSCCSR_SOSCVLD_MASK));
}

static void SPLL_init_160MHz(void)
{
	while(SCG->SPLLCSR & SCG_SPLLCSR_LK_MASK);
	SCG->SPLLCSR &= ~SCG_SPLLCSR_SPLLEN_MASK;

	SCG->SPLLDIV |= SCG_SPLLDIV_SPLLDIV1(2)|
					SCG_SPLLDIV_SPLLDIV2(3);

	SCG->SPLLCFG = SCG_SPLLCFG_MULT(24);

	while(SCG->SPLLCSR & SCG_SPLLCSR_LK_MASK);
	SCG->SPLLCSR |= SCG_SPLLCSR_SPLLEN_MASK;

	while(!(SCG->SPLLCSR & SCG_SPLLCSR_SPLLVLD_MASK));
}

static void NormalRUNmode_80MHz(void)
{
	SCG->SIRCDIV = SCG_SIRCDIV_SIRCDIV1(1)
				  |SCG_SIRCDIV_SIRCDIV2(1);

	SCG->RCCR=SCG_RCCR_SCS(6)
			|SCG_RCCR_DIVCORE(0b01)
			|SCG_RCCR_DIVBUS(0b01)
			|SCG_RCCR_DIVSLOW(0b10);

	while(((SCG->CSR & SCG_CSR_SCS_MASK) >> SCG_CSR_SCS_SHIFT) != 6) {}
}

//ADC
static void ADC0_init(void)
{
	PCC_ADC0 &= ~(1<<CGC_BIT);
	PCC_ADC0 &= ~((0b111)<<PCS_BITS);
	PCC_ADC0 |= ((0b001)<<PCS_BITS);
	PCC_ADC0 |= (1<<CGC_BIT);

	ADC0_SC1A |= ((0b111111)<<ADCH_BITS);

	ADC0_CFG1 &= ~((0b11)<<ADIV_BITS);
	ADC0_CFG1 &= ~((0b11)<<MODE_BITS);
	ADC0_CFG1 |= ((0b01)<<MODE_BITS);

	ADC0_CFG2 &= ~(255<<SMPLTS_BITS);
	ADC0_CFG2 |= (12<<SMPLTS_BITS);

	ADC0_SC2 &= ~(1<<ADTRG_BIT);
}

static void adc_start(void)
{
	ADC0_SC1A &= ~((0b111111)<<ADCH_BITS);
	ADC0_SC1A |= (ADC0_SE4<<ADCH_BITS); //ADC0_SE4 select (channel)
}

static uint32_t read_adc_chx(void)
{
	while((ADC0_SC1A & (1<<COCO_BIT))==0){} // ADC value read complete

	return ADC0_RA;
}

//PWM
static void FTM0_PWM(void)
{
	//수정필요 led
	PCC_FTM0 &= ~(1<<CGC_BIT);
	PCC_FTM0 &= ~((0b111)<<PCS_BITS);
	PCC_FTM0 |= ((0b010)<<PCS_BITS);
	PCC_FTM0 |= (1<<CGC_BIT);

	FTM0_SC |= (1<<PWMEN2_BIT); // CH2 PWM output(PTD0)
	FTM0_SC |= (1<<PWMEN3_BIT); // CH3 PWM output(PTD1)
	FTM0_SC &= ~((0b111)<<PS_BITS);
	FTM0_SC |= ((0b001)<<PS_BITS); //clock: 8MHz divide 2

	FTM0_MOD = 200 - 1; // DC motor는 PWM주파수가 1kHz이상 20kHz이하
	//소음이 클 경우 MOD를 더 낮춰 주파수 키우기
	FTM0_CNTIN = 0;

	FTM0_C2SC |= (1<<MSB_BIT);//CH2 PWM
	//FTM0_C2SC &= ~(1<<ELSA_BIT);
	//FTM0_C2SC |= (1<<ELSB_BIT);
	FTM0_C2SC |= (1<<ELSA_BIT);	//counter가 CnV보다 작을 때  1,

	FTM0_C3SC |= (1<<MSB_BIT);//CH3 PWM
	//FTM0_C3SC &= ~(1<<ELSA_BIT);
	//FTM0_C3SC |= (1<<ELSB_BIT);
	FTM0_C3SC |= (1<<ELSA_BIT); //counter가 CnV보다 작을 때  1,

    FTM0_C2V = 200;
    FTM0_C3V = 200;

	FTM0_SC |= ((0b11)<<CLKS_BITS);

}

//LCD
static void delay_ms (uint32_t ms)
{
	PCC_LPIT &= ~((0b111)<<PCS_BITS);
	PCC_LPIT |= ((0b110)<<PCS_BITS);
	PCC_LPIT |= (1<<CGC_BIT);

	LPIT_MCR |= (1<<M_CEN_BIT);

	LPIT_TVAL0 = 40000 * ms;

	LPIT_TCTRL0 &= ~((0b11)<<MODE_BITS);
	LPIT_TCTRL0 |= (1<<T_EN_BIT);

	while (0 == (LPIT_MSR & (1<<TIF0_BIT))) {} //if TIF0_BIT == 1, time out
    LPIT_MSR |= 1<<TIF0_BIT; // w1c
}

static void delay_100ns(uint32_t ns)
{
	PCC_LPIT &= ~((0b111)<<PCS_BITS);
	PCC_LPIT |= ((0b110)<<PCS_BITS);
	PCC_LPIT |= (1<<CGC_BIT);

	LPIT_MCR |= (1<<M_CEN_BIT);

	LPIT_TVAL0 = 4 * ns;

	LPIT_TCTRL0 &= ~((0b11)<<MODE_BITS);
	LPIT_TCTRL0 |= (1<<T_EN_BIT);

	while (0 == (LPIT_MSR & (1<<TIF0_BIT))) {} //if TIF0_BIT == 1, time out
    LPIT_MSR |= 1<<TIF0_BIT; // w1c
}

static void lcdEN(void)
{
	GPIOD_PSOR |= 1<<EN;
}

static void lcdNEN(void)
{
	GPIOD_PCOR |= 1<<EN;
}

static void lcdInput(uint16_t data)
{
	uint16_t data1 = ((uint16_t)data&0xF0)<<(BASE-4);	//D7 ~ 4
	uint16_t data2 = (((uint16_t)data&0x0F)<<BASE);		//D3 ~ 0
	GPIOD_PCOR |= 1<<RW;

	lcdEN();
	GPIOD_PCOR |= (0b1111)<<BASE;
	GPIOD_PSOR |= data1; //D7 ~ 4
	delay_100ns(5);

	lcdNEN();

	delay_100ns(2);
	GPIOD_PCOR |= (0b1111)<<BASE; //clear
	delay_100ns(30);

	//data2
	lcdEN();
	GPIOD_PCOR |= (0b1111)<<BASE;
	GPIOD_PSOR |= data2; //D3 ~ 0
	delay_100ns(5);

	lcdNEN();


	delay_100ns(2);
	GPIOD_PCOR |= (0b1111)<<BASE; //clear
	GPIOD_PCOR |= 1<<RS; //clear
	delay_100ns(30);
}

static void lcdTextInput(char data)
{
	uint16_t data1 = ((uint16_t)data&0xF0)<<(BASE-4);	//D7 ~ 4
	uint16_t data2 = (((uint16_t)data&0x0F)<<BASE);		//D3 ~ 0
	GPIOD_PSOR |= 1<<RS;

	lcdEN();
	GPIOD_PCOR |= (0b1111)<<BASE;
	GPIOD_PSOR |= data1; //D7 ~ 4
	delay_100ns(5);

	lcdNEN();

	delay_100ns(2);
	GPIOD_PCOR |= (0b1111)<<BASE; //clear
	delay_100ns(30);

	lcdEN();
	GPIOD_PCOR |= (0b1111)<<BASE;
	GPIOD_PSOR |= data2; //D3 ~ 0
	delay_100ns(5);

	lcdNEN();

	delay_100ns(2);
	GPIOD_PCOR |= (0b1111)<<BASE; //clear
	GPIOD_PCOR |= 1<<RS; //clear
	delay_100ns(30);
}

static void LCD_init(void)
{
	lcdInput(0x28);	//LCD function set
	delay_100ns(70000);
	lcdInput(0x28);	//LCD function set
	delay_100ns(70000);
	lcdInput(0x28);	//LCD function set
	delay_100ns(70000);

	lcdInput(0x08);	//LCD display off
	delay_100ns(700);
	lcdInput(0x01);	//LCD clear
	delay_100ns(20000);
	lcdInput(0x06);	//LCD modeset
	delay_100ns(700);


	lcdInput(0x0F);	//LCD display,cursor
	delay_100ns(20000);
	lcdInput(0x80);	//dd ram address
	delay_100ns(700);

	lcdInput(0x02);	//return home
	delay_100ns(20000);
}

//PORT
static void PORT_init(void)
{
	//PORTA = SWITCH(POWER), BUZZER
	PCC_PORTA |= (1<<CGC_BIT);

	PORTA_PCR0 &= ~((0b111)<<MUX_BITS);
	PORTA_PCR0 |= (1<<MUX_BITS); //SWITCH 1 = POWER
	PORTA_PCR1 &= ~((0b111)<<MUX_BITS);
	PORTA_PCR1 |= (1<<MUX_BITS); //PORT A1 = BUZZER

	GPIOA_PDDR &= ~(1<<PTA0);
	GPIOA_PDDR |= (1<<PTA1);

	PORTA_PCR0 &= ~((0b1111)<<IRQC_BITS);
	PORTA_PCR0 |= ((0b1001)<<IRQC_BITS);

	//PORTB = 7SEG, SWITCH(D,R,P GEAR), 가변저항
	//PORT B0 = 가변저항(보드 내부 기능 사용)
	PCC_PORTB |= (1<<CGC_BIT);

	//7SEG
	PORTB_PCR8 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR8 |= (1<<MUX_BITS); //PORT B8 = SEGMENT A
	PORTB_PCR5 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR5 |= (1<<MUX_BITS); //PORT B5 = SEGMENT B
	PORTB_PCR10 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR10 |= (1<<MUX_BITS); //PORT B10 = SEGMENT C
	PORTB_PCR11 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR11 |= (1<<MUX_BITS); //PORT B11 = SEGMENT D

	GPIOB_PDDR |= (1<<PTB8) | (1<<PTB5) | (1<<PTB10) | (1<<PTB11);

	//SWITCH
	PORTB_PCR3 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR3 |= (1<<MUX_BITS); //SWITCH 2 = D GEAR
	PORTB_PCR1 &= ~((0b111)<<MUX_BITS);
	PORTB_PCR1 |= (1<<MUX_BITS); //SWITCH 3 = R GEAR

	GPIOB_PDDR &= ~((1<<PTB3) | (1<<PTB1));

	PORTB_PCR3 &= ~((0b1111)<<IRQC_BITS);
	PORTB_PCR3 |= ((0b1001)<<IRQC_BITS);
	PORTB_PCR1 &= ~((0b1111)<<IRQC_BITS);
	PORTB_PCR1 |= ((0b1001)<<IRQC_BITS);

	//PORTC = LED, SWITCH(RIGHT, LEFT)
	PCC_PORTC |= (1<<CGC_BIT);

	//LED
	PORTC_PCR16 &= ~((0b111)<<MUX_BITS);
	PORTC_PCR16 |= (1<<MUX_BITS); //LED 1 = RIGHT
	PORTC_PCR17 &= ~((0b111)<<MUX_BITS);
	PORTC_PCR17 |= (1<<MUX_BITS); //LED 8 = LEFT

	GPIOC_PDDR |= (1<<PTC16) | (1<<PTC17);

	//SWITCH
	PORTC_PCR12 &= ~((0b111)<<MUX_BITS);
	PORTC_PCR12 |= (1<<MUX_BITS); //SWITCH 4 = RIGHT
	PORTC_PCR13 &= ~((0b111)<<MUX_BITS);
	PORTC_PCR13 |= (1<<MUX_BITS); //SWITCH 5 = LEFT

	GPIOC_PDDR &= ~((1<<PTC12) | (1<<PTC13));

	PORTC_PCR12 &= ~((0b1111)<<IRQC_BITS);
	PORTC_PCR12 |= ((0b1001)<<IRQC_BITS);
	PORTC_PCR13 &= ~((0b1111)<<IRQC_BITS);
	PORTC_PCR13 |= ((0b1001)<<IRQC_BITS);

	//PORTD = PWM, 7SEG, LCD
	PCC_PORTD |= (1<<CGC_BIT);

	//PWM
	PORTD_PCR0 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR0 |= ((0b010)<<MUX_BITS);// Alternative2(FTM0_CH2)
	PORTD_PCR1 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR1 |= ((0b010)<<MUX_BITS);// Alternative2(FTM0_CH3)

	//7SEG
	PORTD_PCR3 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR3 |= (1<<MUX_BITS); //PORT D3 = SEGMENT E
	PORTD_PCR2 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR2 |= (1<<MUX_BITS); //PORT D2 = SEGMENT F
	PORTD_PCR16 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR16 |= (1<<MUX_BITS); //PORT D16 = SEGMENT G
	PORTD_PCR8 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR8 |= (1<<MUX_BITS); //PORT D8 = SEGMENT DP

	GPIOD_PDDR |= (1<<PTD3) | (1<<PTD2) | (1<<PTD16) | (1<<PTD8);

	//LCD
	PORTD_PCR9 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR9 |= (1<<MUX_BITS); //PORT D9 = D4
	PORTD_PCR10 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR10 |= (1<<MUX_BITS); //PORT D10 = D5
	PORTD_PCR11 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR11 |= (1<<MUX_BITS); //PORT D11 = D6
	PORTD_PCR12 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR12 |= (1<<MUX_BITS); //PORT D12 = D7
	PORTD_PCR13 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR13 |= (1<<MUX_BITS); //PORT D13 = EN
	PORTD_PCR14 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR14 |= (1<<MUX_BITS); //PORT D14 = RW
	PORTD_PCR15 &= ~((0b111)<<MUX_BITS);
	PORTD_PCR15 |= (1<<MUX_BITS); //PORT D15 = RS

	GPIOD_PDDR |= (1<<PTD9) | (1<<PTD10) | (1<<PTD11) | (1<<PTD12) | (1<<PTD13) | (1<<PTD14) | (1<<PTD15);

	//PORTE = 7SEG
	PCC_PORTE |= (1<<CGC_BIT);

	PORTE_PCR3 &= ~((0b111)<<MUX_BITS);
	PORTE_PCR3 |= (1<<MUX_BITS); //PORT E3 = COM3
	PORTE_PCR5 &= ~((0b111)<<MUX_BITS);
	PORTE_PCR5 |= (1<<MUX_BITS); //PORT E5 = COM4
	PORTE_PCR1 &= ~((0b111)<<MUX_BITS);
	PORTE_PCR1 |= (1<<MUX_BITS); //PORT E1 = COM5

	GPIOE_PDDR |= (1<<PTE3) | (1<<PTE5) | (1<<PTE1);
}

//7SEG
static void set7segmentNumClear(void)
{
	GPIOB_PCOR |= SEG_A | SEG_B | SEG_C | SEG_D;
	GPIOD_PCOR |= SEG_E | SEG_F | SEG_G | SEG_DP;
}

static void set7segmentNum0(void)
{
	//SET = SEG_A,B,C,D,E,F
	GPIOB_PSOR |= SEG_A | SEG_B | SEG_C | SEG_D;
	GPIOD_PSOR |= SEG_E | SEG_F;

	//CLEAR = SEG_G,DP
//	GPIOA_PCOR |= SEG_;
//	GPIOB_PCOR |= SEG_;
//	GPIOC_PCOR |= SEG_;
	GPIOD_PCOR |= SEG_G | SEG_DP;
}

static void set7segmentNum1(void)
{
	//SET = SEG_B,C
	GPIOB_PSOR |= SEG_B | SEG_C;
//	GPIOC_PSOR |= SEG_;
//	GPIOD_PSOR |= SEG_;

	//CLEAR = SEG_A,D,E,F,G,DP
	GPIOB_PCOR |= SEG_A | SEG_D;
	GPIOD_PCOR |= SEG_E | SEG_F | SEG_G | SEG_DP;
}

static void set7segmentNum2(void)
{
	//SET = SEG_A,B,D,E,G
	GPIOB_PSOR |= SEG_A | SEG_B | SEG_D;
	GPIOD_PSOR |= SEG_E | SEG_G;

	//CLEAR = SEG_C,F,DP
//	GPIOA_PCOR |= SEG_;
	GPIOB_PCOR |= SEG_C;
	GPIOD_PCOR |= SEG_F | SEG_DP;
}

static void set7segmentNum3(void)
{
	//SET = SEG_A,B,C,D,G
	GPIOB_PSOR |= SEG_A | SEG_B;
	GPIOB_PSOR |= SEG_C | SEG_D;
//	GPIOC_PSOR |= SEG_;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_E,F,DP
//	GPIOA_PCOR |= SEG_;
//	GPIOB_PCOR |= SEG_;
	GPIOD_PCOR |= SEG_E | SEG_F;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum4(void)
{
	//SET = SEG_B,C,F,G
	GPIOB_PSOR |= SEG_B;
	GPIOB_PSOR |= SEG_C;
	GPIOD_PSOR |= SEG_F;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_A,D,E,DP
	GPIOB_PCOR |= SEG_A;
	GPIOB_PCOR |= SEG_D;
	GPIOD_PCOR |= SEG_E;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum5(void)
{
	//SET = SEG_A,C,D,F,G
	GPIOB_PSOR |= SEG_A;
	GPIOB_PSOR |= SEG_C | SEG_D;
	GPIOD_PSOR |= SEG_F;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_B,E,DP
	GPIOB_PCOR |= SEG_B;
//	GPIOB_PCOR |= SEG_;
	GPIOD_PCOR |= SEG_E;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum6(void)
{
	//SET = SEG_A,C,D,E,F,G
	GPIOB_PSOR |= SEG_A;
	GPIOB_PSOR |= SEG_C | SEG_D;
	GPIOD_PSOR |= SEG_E | SEG_F;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_B,DP
	GPIOB_PCOR |= SEG_B;
//	GPIOB_PCOR |= SEG_;
//	GPIOC_PCOR |= SEG_;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum7(void)
{
	//SET = SEG_A,B,C,F
	GPIOB_PSOR |= SEG_A | SEG_B;
	GPIOB_PSOR |= SEG_C;
	GPIOD_PSOR |= SEG_F;
//	GPIOD_PSOR |= SEG_;

	//CLEAR = SEG_D,E,G,DP
//	GPIOA_PCOR |= SEG_;
	GPIOB_PCOR |= SEG_D;
	GPIOD_PCOR |= SEG_E;
	GPIOD_PCOR |= SEG_G | SEG_DP;
}

static void set7segmentNum8(void)
{
	//SET = SEG_A,B,C,D,E,F,G
	GPIOB_PSOR |= SEG_A | SEG_B;
	GPIOB_PSOR |= SEG_C | SEG_D;
	GPIOD_PSOR |= SEG_E | SEG_F;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_DP
//	GPIOA_PCOR |= SEG_;
//	GPIOB_PCOR |= SEG_;
//	GPIOC_PCOR |= SEG_;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum9(void)
{
	//SET = SEG_A,B,C,F,G
	GPIOB_PSOR |= SEG_A | SEG_B;
	GPIOB_PSOR |= SEG_C;
	GPIOD_PSOR |= SEG_F;
	GPIOD_PSOR |= SEG_G;

	//CLEAR = SEG_D,E,DP
//	GPIOA_PCOR |= SEG_;
	GPIOB_PCOR |= SEG_D;
	GPIOD_PCOR |= SEG_E;
	GPIOD_PCOR |= SEG_DP;
}

static void set7segmentNum(int num)
{
	switch(num)
	{
		case 0:
			set7segmentNum0();
			break;
		case 1:
			set7segmentNum1();
			break;
		case 2:
			set7segmentNum2();
			break;
		case 3:
			set7segmentNum3();
			break;
		case 4:
			set7segmentNum4();
			break;
		case 5:
			set7segmentNum5();
			break;
		case 6:
			set7segmentNum6();
			break;
		case 7:
			set7segmentNum7();
			break;
		case 8:
			set7segmentNum8();
			break;
		case 9:
			set7segmentNum9();
			break;
		default:
			set7segmentNumClear();
	}
}

static void displayDigitClear(void)
{
	set7segmentNumClear();

	GPIOE_PCOR |= (1<<PTE3) | (1<<PTE5) | (1<<PTE1);

}

static void displayDigit3(int num)
{
	GPIOE_PSOR |= (1<<PTE3);

	set7segmentNum(num);
}

static void displayDigit4(int num)
{
	GPIOE_PSOR |= (1<<PTE5);

	set7segmentNum(num);
}

static void displayDigit5(int num)
{
	GPIOE_PSOR |= (1<<PTE1);

	set7segmentNum(num);
}

static void displayDigit(int num)
{
	uint num1, num2, num3;

	num3 = (num % 1000) / 100;
	num2 = (num % 100) / 10;
	num1 = num % 10;

	displayDigitClear();
	displayDigit5(num3);
	delay_ms(2);
	displayDigitClear();
	displayDigit4(num2);
	delay_ms(2);
	displayDigitClear();
	displayDigit3(num1);
	delay_ms(2);
	displayDigitClear();
}

//INTERRUPT
static void NVIC_init_IRQs(void)
{
	NVIC_ICPR1 |= (1<<(59 % 32)) | (1<<(60 % 32)) | (1<<(61 % 32)); //PORT A, B ,C priority = 59, 60, 61
	NVIC_ISER1 |= (1<<(59 % 32)) | (1<<(60 % 32)) | (1<<(61 % 32));
	NVIC_IPR59 = 10;
	NVIC_IPR60 = 11;
	NVIC_IPR61 = 12;
}

//FUNCTION
uint pf = 0; //POWER FLAG

static void motor(double D)
{
	switch(pf)
	{
		case 2: //Gear D
	        FTM0_C2V = 85-D;    // PWM1 채널 (전진)
	        FTM0_C3V = 200;    // PWM2 채널 (정지)
	        break;
		case 3: //Gear R
	        FTM0_C2V = 200;    // PWM1 채널 (정지)
	        FTM0_C3V = 85-D;   // PWM2 채널 (후진)
			break;
		default:
	        FTM0_C2V = 200;    // PWM1 채널 (정지)
	        FTM0_C3V = 200;    // PWM2 채널 (정지)
			break;
	}
}

static void velocity(int D)
{
	switch(pf)
	{
		case 1:
			delay_ms(2);
			displayDigit(0);
			break;
		case 2: //Gear D
			delay_ms(2);
			displayDigit(D);
	        break;
		case 3: //Gear R
			delay_ms(2);
			displayDigit(D);
			break;
		default: //POWER OFF
			set7segmentNumClear();
			break;
	}
}

static void textClear(void)
{
	lcdInput(0x01);	//Clear display
	delay_ms(100);
}

static void textPrint(const char *str) //수정 안되게 하려고 const로 받음
{
	textClear();

    while (*str)
    {
        lcdTextInput(*str++);
        delay_ms(20);
    }
}

static void Gear(void)
{
	switch(pf)
	{
		case 0:
			textClear();
			textPrint("POWER OFF");
			break;
		case 1:
			textClear();
			textPrint("POWER ON");
			delay_ms(300);
			textClear();
			textPrint("Gear P");
			break;
		case 2: //Gear D
			textClear();
			textPrint("Gear D");
	        break;
		case 3: //Gear R
			textClear();
			textPrint("Gear R");
			break;
	}
}

static void warning(double D2)
{
	if((pf == 2 || pf == 3) && (D2 > 130)) //Gear D or Gear R
	{
		GPIOA_PTOR |= 1<<PTA1; //BUZZER ON
	}
	else
	{
		GPIOA_PCOR |= 1<<PTA1; //BUZZER OFF
	}
}

//INTERRUPT
static void PORTA_IRQHandler(void) //POWER
{
	if(pf==0) pf = 1;
	else pf = 0;

	Gear();
	PORTA_PCR0 |= (1<<ISF_BIT);
}

static void PORTB_IRQHandler(void)
{
	if(pf!=0) //POWER ON
	{
		if(PORTB_PCR3 & (1U<<ISF_BIT)) pf = 2; //Gear D
		else if(PORTB_PCR1 & (1<<ISF_BIT)) //Gear R
		{
			pf = 3;
	        GPIOA_PSOR |= (1<<PTA1); //BUZZER
	        delay_ms(1000);
	        GPIOA_PCOR |= (1<<PTA1);
		}
	}

	Gear();
	PORTB_PCR3 |= (1<<ISF_BIT);
	PORTB_PCR1 |= (1<<ISF_BIT);
}

static void PORTC_IRQHandler(void)
{
	if(pf!=0) //POWER ON
	{
		if((PORTC_PCR12 & (1<<ISF_BIT))) //RIGHT
		{
			GPIOC_PSOR |= (1<<PTC17);
			GPIOC_PTOR |= (1<<PTC16);
		}
		else if(PORTC_PCR13 & (1<<ISF_BIT)) //LEFT
		{
			GPIOC_PSOR |= (1<<PTC16);
			GPIOC_PTOR |= (1<<PTC17);
		}
	}

	PORTC_PCR12 |= (1<ISF_BIT);
	PORTC_PCR13 |= (1<ISF_BIT);
}

//MAIN
int main(void)
{
	SOSC_init_8MHz();
	SPLL_init_160MHz();
	NormalRUNmode_80MHz();
	PORT_init();
	ADC0_init();
	FTM0_PWM();
	NVIC_init_IRQs();
	LCD_init();

	GPIOC_PSOR |= (1 << PTC16) | (1 << PTC17); //LED OFF
	textPrint("POWER OFF");

	for(;;)
	{
		adc_start();

		uint32_t adcResultInMv = read_adc_chx();  // ADC 값을 읽어옴 (0 ~ 4095)
		double D1 = (adcResultInMv * 85) / 4095;
		double D2 = (adcResultInMv * 150) / 4095;

		motor(D1); //DC MOTOR
		velocity(D2); //7SEG
		warning(D2); //BUZZER
	}
}
