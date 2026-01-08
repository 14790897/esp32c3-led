# ESP32C3 LED 闪烁项目

一个简单的ESP32C3微控制器项目，控制GPIO 12和13两个LED同时闪烁。

## 项目功能

- 📍 同时控制GPIO 12和GPIO 13两个LED
- 💡 LED同步闪烁（亮500ms，灭500ms）
- 📊 通过串口输出实时日志

## 硬件要求

- **开发板**: 合宙 ESP32C3（已集成LED，GPIO 12和GPIO 13上各有一个板载LED）
- **连接方式**: 仅需USB连接开发板即可，无需额外接线

## 软件环境

- **IDE**: PlatformIO
- **框架**: Arduino
- **编程语言**: C++
- **串口波特率**: 115200

## 项目结构

```
esp32c3-led/
├── src/
│   └── main.cpp           # 主程序文件
├── include/               # 头文件目录
├── lib/                   # 库文件目录
├── platformio.ini         # PlatformIO配置文件
└── README.md              # 本文件
```

## 快速开始

### 1. 编译项目
```bash
platformio run
```

### 2. 上传到设备
```bash
platformio run --target upload
```

### 3. 查看串口日志
```bash
platformio device monitor
```

## 代码说明

### 初始化阶段 (setup)
- 初始化GPIO 12和13为输出模式
- 初始化串口通信（115200波特率）
- 输出项目启动信息

### 运行阶段 (loop)
- 同时点亮两个LED
- 输出"LED ON"日志
- 延时500ms
- 同时熄灭两个LED
- 输出"LED OFF"日志
- 延时500ms
- 循环重复

## 串口输出示例

```
=== ESP32C3 LED Blink Start ===
LED1 PIN: 12, LED2 PIN: 13
Setup complete!
LED ON
LED OFF
LED ON
LED OFF
...
```

## 修改闪烁速度

若要修改LED闪烁速度，可修改 `src/main.cpp` 中的延时时间：

```cpp
delay(500);  // 改为需要的毫秒数
```

- 500ms - 中等速度
- 1000ms - 较慢速度
- 250ms - 较快速度

## 故障排查

| 问题 | 解决方案 |
|------|---------|
| LED不闪烁 | 检查USB连接和GPIO配置 |
| 无串口输出 | 确认USB连接和波特率设置为115200 |
| 上传失败 | 检查platformio.ini的板型配置是否为`airm2m_core_esp32c3` |

## 许可证

MIT License

## 更新日志

- **2025-03-27**: 初始版本，实现一个LED同时闪烁
- **2026-01-08**: 实现两个LED同时闪烁，添加串口日志输出功能
