// 3.27.2025
#include <Arduino.h>

#define LED_PIN1 12
#define LED_PIN2 13

void setup()
{
  Serial.begin(115200);
  delay(1000);
  Serial.println("=== ESP32C3 LED Blink Start ===");
  Serial.println("LED1 PIN: 12, LED2 PIN: 13");
  
  pinMode(LED_PIN1, OUTPUT); // 将 LED1 引脚设置为输出模式
  pinMode(LED_PIN2, OUTPUT); // 将 LED2 引脚设置为输出模式
  
  Serial.println("Setup complete!");
}

void loop()
{
  digitalWrite(LED_PIN1, HIGH); // 点亮 LED1
  digitalWrite(LED_PIN2, HIGH); // 点亮 LED2
  Serial.println("LED ON");
  delay(500);                   // 延时 500 毫秒
  digitalWrite(LED_PIN1, LOW);  // 熄灭 LED1
  digitalWrite(LED_PIN2, LOW);  // 熄灭 LED2
  Serial.println("LED OFF");
  delay(500);                   // 延时 500 毫秒
}
