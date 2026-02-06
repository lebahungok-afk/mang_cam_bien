  #include <OneWire.h>
#include <DallasTemperature.h>

#define ONE_WIRE_BUS 4   // Chân DATA nối GPIO4

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(115200);
  sensors.begin();
  Serial.println("Khoi dong cam bien DS18B20...");
}

void loop() {
  sensors.requestTemperatures(); // Yêu cầu đọc nhiệt độ
  float tempC = sensors.getTempCByIndex(0);

  if (tempC == DEVICE_DISCONNECTED_C) {
    Serial.println("Khong tim thay cam bien!");
  } else {
    Serial.print("Nhiet do: ");
    Serial.print(tempC);
    Serial.println(" °C");
  }

  delay(1000);
}
