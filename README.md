🐱 STM32 Desktop Pet

一个基于 STM32 的桌面电子宠物，集成语音识别、OLED 表情显示、舵机动作控制和情绪状态管理。

通过语音与小猫互动，让它能够识别指令、做出动作、切换表情，甚至拥有自己的小脾气！

📸 Demo

[https://github.com/White-Land-ouo/STM32-Desktop-Pet/blob/main/%E6%BC%94%E7%A4%BA.mp4](https://github.com/White-Land-ouo/STM32-Desktop-Pet/blob/main/%E6%BC%94%E7%A4%BA.mp4](https://github.com/White-Land-ouo/STM32-Desktop-Pet/blob/main/%E6%BC%94%E7%A4%BA.mp4)


✨r Features

- Voice Recognition：使用 ASRPRO V5.0 离线语音识别模块，实现语音唤醒和命令识别。
- OLED Display：使用 1.3-inch OLED 显示屏，实现多种猫咪表情切换。
- Servo Control：使用四个 SG90 舵机，实现猫咪肢体动作控制。
- Emotional Interaction：通过有限状态机（FSM）实现猫咪情绪管理，包括正常、生气和原谅等状态。
- UART Communication：通过 USART 串口实现 ASRPRO 与 STM32 之间的数据通信。

🔧 Hardware

| Component                | Model / Description      |
| ------------------------ | ------------------------ |
| MCU                      | STM32F103C8T6            |
| Voice Recognition Module | ASRPRO V5.0              |
| Display                  | 1.3-inch OLED, 128×64    |
| Servo                    | SG90 × 4                 |
| Power Supply             | External 5V power supply |

 💻 Development Environment

- IDE: Keil MDK
- MCU Library: STM32 Standard Peripheral Library
- Voice Development Tool: Tianwen Block
- Programming Language: C
- Version Control: Git

🧠 System Architecture

The system consists of three main parts:

1. Voice Recognition: ASRPRO recognizes voice commands and communicates with STM32 through UART.
2. Main Controller: STM32 processes received commands and coordinates OLED display and servo movements.
3. Actuator & Display: OLED displays facial expressions while servos execute corresponding actions.

 😾 Emotional State Machine

The electronic pet has its own emotional logic, implemented using a finite state machine.

| State    | Trigger                   | Behavior                                                 |
| -------- | ------------------------- | -------------------------------------------------------- |
| NORMAL   | Wake-up / normal commands | Responds to commands and performs actions                |
| ANGRY    | User says "喵"             | Displays an angry expression and refuses normal commands |
| FORGIVEN | User says "我爱你"           | Returns to normal state                                  |

When the pet enters the ANGRY state, ordinary commands are ignored. Only the "我爱你" command can restore its normal state.


