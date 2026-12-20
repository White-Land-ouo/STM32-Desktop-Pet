# 🐱 不许对我喵喵叫！ · STM32 Desktop Pet

这只基于 STM32F103C8T6 的桌面电子宠物猫能听懂语音指令，会前进、跳舞，还会闹脾气。对它说「喵」，它就生气了。想哄好它？试试说「我爱你」。

<p align="center">
  <img src="./assets/desktop-pet.gif" width="480" alt="实拍演示：小猫向前挪动，随后笑着跳舞，OLED 屏上出现两颗爱心">
  <br>
  <a href="./演示.mp4">▶ 观看完整有声演示（1 分 13 秒）</a>
</p>

An STM32 desktop pet that walks and dances on voice commands. Meow at it and it sulks until you say “我爱你” (“I love you”).

## ✨ Features

- Voice Recognition：使用 ASRPRO V5.0 离线语音识别模块，实现语音唤醒和命令识别。
- OLED Display：使用 1.3-inch OLED 显示屏，实现多种猫咪表情切换。
- Servo Control：使用四个 SG90 舵机，实现猫咪肢体动作控制。
- Emotional Interaction：通过有限状态机（FSM）实现猫咪情绪管理，包括正常、生气和原谅等状态。
- UART Communication：通过 USART 串口实现 ASRPRO 与 STM32 之间的数据通信。

## 🔧 Hardware

| Component                | Model / Description      |
| ------------------------ | ------------------------ |
| MCU                      | STM32F103C8T6            |
| Voice Recognition Module | ASRPRO V5.0              |
| Display                  | 1.3-inch OLED, 128×64    |
| Servo                    | SG90 × 4                 |
| Power Supply             | External 5V power supply |

## 💻 Development Environment

- IDE: Keil MDK
- MCU Library: STM32 Standard Peripheral Library
- Voice Development Tool: Tianwen Block
- Programming Language: C
- Version Control: Git

## 🧠 System Architecture

The system consists of three main parts:

1. Voice Recognition: ASRPRO recognizes voice commands and communicates with STM32 through UART.
2. Main Controller: STM32 processes received commands and coordinates OLED display and servo movements.
3. Actuator & Display: OLED displays facial expressions while servos execute corresponding actions.

## 😾 Emotional State Machine

The electronic pet has its own emotional logic, implemented using a finite state machine.

| State    | Trigger                   | Behavior                                                 |
| -------- | ------------------------- | -------------------------------------------------------- |
| NORMAL   | Wake-up / normal commands | Responds to commands and performs actions                |
| ANGRY    | User says "喵"             | Displays an angry expression and refuses normal commands |
| FORGIVEN | User says "我爱你"           | Returns to normal state                                  |

When the pet enters the ANGRY state, ordinary commands are ignored. Only the "我爱你" command can restore its normal state.


