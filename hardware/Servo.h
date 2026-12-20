#ifndef __SERVO_H
#define __SERVO_H

void Servo_Init(void);
void Servo1_SetAngle(uint8_t Angle);
void Servo2_SetAngle(uint8_t Angle);
void Servo3_SetAngle(uint8_t Angle);
void Servo4_SetAngle(uint8_t Angle);

void ServoStand(void);
void ServoByebye(void);
void ServoSleep(void);
void ServoDance(void);
void ServoWalk(void);



#endif
