<p align="left">
  <img src="img/SHTC3.png" alt="PINOUT" width="400">
</p>

SHTC3 es un sensor digital de humedad y temperatura optimizado para aplicaciones impulsadas por baterías y electrónica de consumo de gran volumen. 

El sensor ha sido diseñado para superar los límites convencionales en tamaño y consumo de energía para cumplir con los requisitos actuales y futuros, y ofrece una relación rendimiento-precio inigualable.

El empaquetado DFN de 2 x 2 x 0,75 mm. Permite aplicaciones incluso en el espacio más limitado.El sensor cubre un rango de medición de humedad de 0 a 100% RH y un rango de medición de temperatura de -40°C a 125°C con una precisión típica de ±2% RH y ±0,2°C. La amplia tensión de alimentación de 1,62 V a 3,6 V y un presupuesto de energía inferior a 1 μJ por medición hacen que el SHTC3 sea perfectamente adecuado para aplicaciones móviles o inalámbricas alimentadas por batería.

| Humedad | |  
|-----------|-----------|
| Precisión de la humedad relativa    | 2	%RH    | 
| Rango de humedad relativa    | 0 - 100	%RH    | 
| Tiempo de respuesta | 8 seg |
| Certificado de calibración | Calibración de fábrica |

| Temperatura | |  
|-----------|-----------|
| precisión de temperatura    | 0.2	°C | 
| Tiempo de respuesta     | 5 seg | 

### PINOUT

| PIN | FUNCIÓN |  
|-----------|-----------|
| VCC | 3.3V | 
| VSS | GND / OV | 
| SCL | Serial Clock | 
| SDA | Serial Data | 

<p align="left">
  <img src="img/ESP32_SHTC3_I2C.png" alt="PINOUT" width="400">
</p>

### I2C ADDRESS

| SHTC3 | Hex. Code | Bin. Code |  
|-----------|-----------|-----------|
| I2C Address | 0x70 | 0111 0000 |


### Instalación de biblioteca 

1. Abrir Arduino IDE
2. En la pestaña ***Library Manager***
3. Buscamos a la Biblioteca ***Adafruit SHTC3 Library*** by Adafruit
4. Instalamos
5. Listo..!!!

<p align="left">
  <img src="img/library.png" alt="PINOUT" width="400">
</p>

### CÓDIGO DE PRUEBA

```cpp
/*************************************************** 
  Ejemplo para uso del sensor SHTC3 sensor de Temperatura y Humedad
  
  Encuentralo en:
  ----> https://tienda.tettsa.gt/

  Este sensor funciona con el protocolo de comunicación I2C

  Biblioteca desarrollada por Adafruit y adaptada por Angel Isidro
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
```
