#include "stm32f10x.h"  // Device header
#include "Delay.h"
#include "OLED.h"
#include "key.h"
#include "PWM.h"
#include "Servo.h"
#include "Serial.h"
uint8_t KeyNum;
float Angle;



int main(void)
{
	OLED_Init();
	Servo_Init();
	Key_Init();
	Serial_Init();
	OLED_ShowImage_Horizontal(gImage_calm);
//	OLED_ShowChar(1,1,'A');
//	OLED_ShowString(1,3,"HelloWorld!");
//	OLED_ShowNum(2,1,12345,5);
//	OLED_ShowSignedNum(2,7,12345,5);
//	OLED_ShowHexNum(3,1,0xAA55,4);
//	OLED_ShowBinNum(4,1,0xAA55,16);
	//ServoStand();
//ServoByebye();
//ServoSleep();
//ServoDance();
//ServoWalk();

	  while(1)
    {
        if(Serial_GetRxFlag() == 1)
        {
            uint8_t data = Serial_GetRxData();

            switch(data)
            {
                case '0':
                    OLED_ShowImage_Horizontal(gImage_calm);
				ServoStand();// 唤醒：显示正常表情
                    break;

                case '1':
					OLED_ShowImage_Horizontal(gImage_hard);
			 ServoWalk();
                    // 前进：显示努力表情 + 舵机前进
                    break;

                case '2':
				OLED_ShowImage_Horizontal(gImage_happy);
			ServoDance();

                    // 跳舞：显示开心表情 + 舵机跳舞
                    break;
				
				case '3':
				OLED_ShowImage_Horizontal(gImage_sleepy);
				ServoSleep();
                break;

				case '4':
				OLED_ShowImage_Horizontal(gImage_sad);
				ServoByebye();
                break;
				
				case '5':
				OLED_ShowImage_Horizontal(gImage_surprise);
				Delay_s(2);
				OLED_ShowImage_Horizontal(gImage_sad);
                break;
				
				case '6':
				OLED_ShowImage_Horizontal(gImage_happy);
                break;
				
				case '7':
				OLED_ShowImage_Horizontal(gImage_angry);
                break;
				
                default:
                    // 未知指令，不执行任何操作
                    break;
            }
        }
    }
}
	
