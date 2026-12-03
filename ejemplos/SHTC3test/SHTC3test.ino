/*************************************************** 
  This is an example for the SHTC3 Humidity & Temp Sensor
  Ejemplo para uso del sensor SHTC3 sensor de Temperatura y Humedad
  
  Funciona perfectamente con el sensor compralo en:

  ----> https://tienda.tettsa.gt/

  Este sensor funciona con el protocolo de comunicación I2C

 ****************************************************/

#include "Adafruit_SHTC3.h"

Adafruit_SHTC3 sensor = Adafruit_SHTC3();

void setup() {
  Serial.begin(115200);

  while (!Serial)
    delay(10);     // will pause Zero, Leonardo, etc until serial console opens

  Serial.println("SHTC3 test");
  if (! sensor.begin()) {
    Serial.println("No se pudo encontrar el sensor");
    while (1) delay(1);
  }
  Serial.println("Sensor SHTC3 encontrado.!!!");
}


void loop() {
  sensors_event_t humedad, temperatura;
  
  sensor.getEvent(&humedad, &temperatura);// obtiene datos en los objetos de &temp y &humidity 
  
  Serial.print("Temperatura: "); Serial.print(temperatura.temperature); Serial.println(" grados C");
  Serial.print("Humedad: "); Serial.print(humedad.relative_humidity); Serial.println("% rH");

  delay(1000);
}