【BitConsole】嵌入式 C 语言串口控制台

**项目简介**
这是一个用 **纯 C 语言** 编写的、在 PC 上模拟单片机运行的 **串口命令行控制台**。项目专为巩固嵌入式 C 语言核心技能而设计，无需任何硬件即可运行。它完整模拟了裸机开发中的寄存器操作、位运算、命令解析与模块化架构。

## 快速开始

### 环境要求
- **编译器**: GCC (MinGW on Windows)
- **终端**: 支持标准输入输出的命令行窗口

### 编译与运行
由于项目已拆分为多文件模块，请使用以下命令进行编译（需将所有 `.c` 文件加入编译列表）：

```bash
# 进入项目目录
cd serial-controller

# 编译所有源文件
gcc main.c console.c led.c delay.c adc.c -o controller

# 或者使用通配符简化
gcc *.c -o controller

# 运行程序
./controller   # Linux/macOS
.\controller   # Windows
```

项目文件结构

项目严格遵循嵌入式软件的模块化设计原则，各模块职责分明：

```
[BitConsole]/
├── main.c          # 入口与主循环（负责初始化与命令调度）
├── console.h/c     # 命令控制台模块（命令表、解析、Help/Exit 逻辑）
├── led.h/c         # LED 虚拟硬件模块（GPIO 寄存器模拟、位操作）
├── delay.h/c       # 延时模块（阻塞延时与参数提取）
├── adc.h/c         # ADC 模拟模块（伪随机数生成与电压换算）
└── README.md       # 项目说明
```

核心学习知识点

本项目循序渐渐进地覆盖了嵌入式 C 语言的必考精华：

1. 位操作 (Bit Manipulation): 使用宏定义 SET_BIT / CLEAR_BIT 操作虚拟寄存器，完全模拟 MCU 的端口控制方式。
2. 函数指针 (Function Pointers): 构建结构体与回调函数映射表，理解命令注册与分发的底层逻辑。
3. 字符串解析 (String Parsing): 使用 sscanf、strchr 和 atoi 从串口输入中提取命令及参数。
4. 模块化开发 (Modular Design): 掌握 .h 头文件保护、extern 跨文件共享以及 static 局部封装。
5. 硬件抽象思维 (HAL Thinking): 在 PC 上建立“寄存器-操作”的思维模型，代码可无缝迁移至 STM32/ESP32。

支持的命令列表

在控制台提示符 > 后输入以下指令：

命令 功能描述 示例输出
led on 将虚拟 GPIO 第 0 位置 1 (点亮) [LED] ON (virtual GPIO: 0x01)
led off 将虚拟 GPIO 第 0 位清零 (熄灭) [LED] OFF (virtual GPIO: 0x00)
delay <ms> 模拟毫秒级阻塞延时 [DELAY] Delaying for 500 ms
adc read 读取模拟 ADC 数值并换算电压 [ADC] Raw: 2048, Voltage: 2.500V
help 查看所有可用指令 打印帮助列表
exit 退出控制台程序 Goodbye!

项目运行截图

```
> led on
[LED] ON (virtual GPIO: 0x01)

> delay 500
[DELAY] Delaying for 500 ms

> adc read
[ADC] Raw: 3156, Voltage: 3.080V

> exit
Goodbye!
```


后续扩展方向

· 非阻塞改造: 引入状态机，避免 delay 命令阻塞主循环。
· 硬件移植: 将代码迁移至 STM32/ESP32 开发板，点亮真实的 LED。
· 脚本引擎: 增加参数校验、历史记录回看等功能。
