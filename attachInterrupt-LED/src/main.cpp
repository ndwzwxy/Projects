#include <Arduino.h>

#define PIN 23    // 按钮开关
#define LED_PIN 2 // 板载LED灯引脚

unsigned long last_press_time = 0;

void reverse_led()
{
  unsigned long current_time = millis();
  // 防抖动，只有上一次按下的时间距离当前时间超过500ms，才认为是一次有效的操作
  if (current_time - last_press_time > 500)
  {
    // 先读出原来引脚的电平，前面加上感叹号取反，然后再输出到引脚，实现高低电平反转
    digitalWrite(LED_PIN, !digitalRead(LED_PIN));
    last_press_time = current_time;
  }
}

void setup()
{
  pinMode(LED_PIN, OUTPUT);
  // 三个参数分别为：
  // 1. 中断监听引脚
  // 2. 发生中断后要执行的动作函数
  // 3. 中断触发信号(RISING：上升沿)
  attachInterrupt(digitalPinToInterrupt(PIN), reverse_led, RISING);
}

void loop() {}
