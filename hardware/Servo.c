#include "stm32f10x.h"                  // Device header
#include "PWM.h"
#include "Delay.h"


void Servo_Init(void)
{
	PWM_Init();
}

void Servo1_SetAngle(uint8_t Angle)
{
    PWM_SetCompare1(500 + Angle / 180.0 * 2000);
}

void Servo2_SetAngle(uint8_t Angle)
{
    PWM_SetCompare2(500 +Angle/ 180.0 * 2000);
}

void Servo3_SetAngle(uint8_t Angle)
{
    PWM_SetCompare3(500 + Angle / 180.0 * 2000);
}

void Servo4_SetAngle(uint16_t Angle)
{
    PWM_SetCompare4(500 +(180 - Angle)  / 180.0 * 2000);
}


void ServoStand(void)
{
	Servo1_SetAngle(0);
	Servo2_SetAngle(0);
	Servo3_SetAngle(0);
	Servo4_SetAngle(0);
}

void ServoByebye(void)
{
	ServoStand();
	Delay_s(1);
	Servo3_SetAngle(180);
	Delay_s(1);
	Servo3_SetAngle(90);
	Delay_s(1);
	Servo3_SetAngle(180);
	Delay_s(1);
	Servo3_SetAngle(90);
	Delay_s(1);
	ServoStand();
}

void ServoSleep(void)
{
	ServoStand();
	Delay_s(2);
	Servo1_SetAngle(90);
	Servo2_SetAngle(90);
	Servo3_SetAngle(90);
	Servo4_SetAngle(90);
}

void ServoDance(void)
{
	ServoStand();
	Delay_ms(500);
	Servo1_SetAngle(45);
	Servo2_SetAngle(10);
	Servo3_SetAngle(45);
	Servo4_SetAngle(10);
	Delay_ms(500);
	Servo1_SetAngle(10);
	Servo2_SetAngle(45);
	Servo3_SetAngle(10);
	Servo4_SetAngle(45);
		Delay_ms(500);
Servo1_SetAngle(45);
	Servo2_SetAngle(10);
	Servo3_SetAngle(45);
	Servo4_SetAngle(10);
	Delay_ms(500);
	Servo1_SetAngle(10);
	Servo2_SetAngle(45);
	Servo3_SetAngle(10);
	Servo4_SetAngle(45);
			Delay_s(1);

	ServoStand();}

void ServoWalk(void)
{
	ServoStand();
	Delay_ms(500);
	Servo1_SetAngle(45);
	Servo2_SetAngle(40);
	Servo3_SetAngle(45);
	Servo4_SetAngle(40);
	Delay_ms(200);
	Servo1_SetAngle(10);
	Servo2_SetAngle(10);
	Servo3_SetAngle(10);
	Servo4_SetAngle(10);
		Delay_ms(200);
Servo1_SetAngle(45);
	Servo2_SetAngle(40);
	Servo3_SetAngle(45);
	Servo4_SetAngle(40);
	Delay_ms(200);
	Servo1_SetAngle(10);
	Servo2_SetAngle(10);
	Servo3_SetAngle(10);
	Servo4_SetAngle(10);
			Delay_s(1);

	ServoStand();
}