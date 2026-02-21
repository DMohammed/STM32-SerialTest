#include <Arduino.h>
HardwareSerial Serial1(USART1);
HardwareSerial Serial3(USART3);

void setup()
{
    Serial.begin(115200);
    Serial1.begin(115200);
    Serial2.begin(115200);
    Serial3.begin(115200);
    SerialUSB.begin(115200);
}
void loop()
{
    Serial.println("Serial");
    Serial1.println("Serial1");
    Serial2.println("Serial2");
    Serial3.println("Serial3");
    SerialUSB.println("SerialUSB");
}