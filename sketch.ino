
#include <Arduino.h>

#define SOIL_SENSOR A0
#define RELAY_PIN 7
#define LED_PIN 8

int moistureValue;
int threshold = 500;

void readSensor()
{
    moistureValue = analogRead(SOIL_SENSOR);
}

void controlPump()
{
    if (moistureValue > threshold)
    {
        digitalWrite(RELAY_PIN, LOW);
        digitalWrite(LED_PIN, HIGH);

        Serial.println("Soil is DRY");
        Serial.println("Pump is ON");
    }
    else
    {
        digitalWrite(RELAY_PIN, HIGH);
        digitalWrite(LED_PIN, LOW);

        Serial.println("Soil is WET");
        Serial.println("Pump is OFF");
    }
}

void setup()
{
    Serial.begin(9600);

    pinMode(RELAY_PIN, OUTPUT);
    pinMode(LED_PIN, OUTPUT);

    digitalWrite(RELAY_PIN, HIGH);
    digitalWrite(LED_PIN, LOW);
}

void loop()
{
    readSensor();

    Serial.print("Moisture Value: ");
    Serial.println(moistureValue);

    controlPump();

    delay(1000);
}
