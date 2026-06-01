/*
╔══════════════════════════════════════════════════════════════╗
║                    FUTURE SCIENCE HUB                      ║
║------------------------------------------------------------║
║  Project Name : Smart Automatic Servo System               ║
║  Developer    : Harpal Makwana                             ║
║  Version      : 2.0 Professional Edition                   ║
║                                                            ║
║  YouTube      : Future Science Hub                         ║
║  Instagram    : @future_science_Hub                        ║
║  WhatsApp     : +91 9313758130                             ║
╚══════════════════════════════════════════════════════════════╝

DESCRIPTION:
--------------------------------------------------------------
This project controls a Servo Motor automatically based on
sensor values received from Analog Pin A0.

✓ Sensor Detected  -> Servo 90°
✓ No Detection     -> Servo 0°
✓ Serial Monitor Output
✓ Professional Debug Messages
✓ Future Science Hub Branding
--------------------------------------------------------------
*/

#include <Servo.h>

// ==========================
// OBJECT CREATION
// ==========================
Servo myservo;

// ==========================
// PIN DEFINITIONS
// ==========================
#define SENSOR_PIN A0
#define SERVO_PIN 3

// ==========================
// VARIABLES
// ==========================
int sensorValue = 0;

// ==========================
// SETUP FUNCTION
// ==========================
void setup()
{
  Serial.begin(9600);

  pinMode(SENSOR_PIN, INPUT);

  myservo.attach(SERVO_PIN);

  Serial.println();
  Serial.println("========================================");
  Serial.println("      FUTURE SCIENCE HUB");
  Serial.println(" Smart Automatic Servo System V2.0");
  Serial.println("========================================");
  Serial.println("System Initializing...");
  delay(1000);

  myservo.write(0);

  Serial.println("Servo Connected Successfully");
  Serial.println("Sensor Ready");
  Serial.println("System Started");
  Serial.println("========================================");
}

// ==========================
// MAIN LOOP
// ==========================
void loop()
{
  sensorValue = analogRead(SENSOR_PIN);

  Serial.print("Sensor Value : ");
  Serial.println(sensorValue);

  // Detection Condition
  if (sensorValue <= 600)
  {
    Serial.println("--------------------------------");
    Serial.println("OBJECT DETECTED");
    Serial.println("Servo Position : 90 Degree");
    Serial.println("--------------------------------");

    myservo.write(90);

    delay(500);
  }
  else
  {
    Serial.println("--------------------------------");
    Serial.println("NO OBJECT DETECTED");
    Serial.println("Servo Position : 0 Degree");
    Serial.println("--------------------------------");

    myservo.write(0);

    delay(500);
  }

  Serial.println();
}
