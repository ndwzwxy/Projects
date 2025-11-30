#include <Arduino.h>

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  for (int i = 0; i < 256; i++) // 通过数模转换，依次往26号引脚输出线性递增的电压
  {
    dacWrite(26, i);
    Serial.printf("%d, %d\n", i, analogRead(34)); // 26引脚输出的电压输入到了34引脚，这里读取模数转换的值
    delay(100);
  }
}
