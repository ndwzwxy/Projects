#include <Arduino.h> // vscode
#include <BluetoothSerial.h>
// 引入头文件
// 基于Arduino框架

BluetoothSerial btSerial;
// 函数
void setup() // 设置 初始化
{
  btSerial.begin("esp32");
  pinMode(2, OUTPUT);
}

void loop() // 循环
{
  if (btSerial.available())
  {
    String command = btSerial.readStringUntil('\n');
    if (command == "on")
    {
      digitalWrite(2, HIGH);
      btSerial.println("灯已打开");
    }
    else if (command == "off")
    {
      digitalWrite(2, LOW);
      btSerial.println("灯已关闭");
    }
  }
}
