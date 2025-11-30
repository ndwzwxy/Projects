#include <Arduino.h>

void setup()
{
  Serial.begin(115200);
}

void loop()
{
  for (int i = 0; i < 256; i++) // 依次增大输出电压
  {
    dacWrite(26, i);
    delay(10);
  }
  for (int i = 255; i >= 0; i--) // 依次减小输出电压
  {
    dacWrite(26, i);
    delay(10 );
  }
}
