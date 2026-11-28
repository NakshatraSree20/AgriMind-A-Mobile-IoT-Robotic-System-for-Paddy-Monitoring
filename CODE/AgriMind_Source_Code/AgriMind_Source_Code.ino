#include <Wire.h>
#include <TinyGPS++.h>

// ---------------- PINS ----------------

// FRONT MOTOR (L298N #1)
#define IN1 14
#define IN2 27
#define IN3 26
#define IN4 25
#define ENA 33
#define ENB 32

// REAR MOTOR (L298N #2)
#define IN5 12
#define IN6 13
#define IN7 18
#define IN8 4
#define ENA2 16
#define ENB2 17

// ACTUATOR
#define ACT1 19
#define ACT2 23

// SENSORS
#define SOIL_PIN 36
#define PH_PIN 39

// GPS
#define RXD2 2
#define TXD2 5

// ---------------- OBJECTS ----------------
TinyGPSPlus gps;
HardwareSerial gpsSerial(2);

// ---------------- SETUP ----------------
void setup() {
  Serial.begin(115200);

  // Motor pins
  pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);

  pinMode(IN5, OUTPUT); pinMode(IN6, OUTPUT);
  pinMode(IN7, OUTPUT); pinMode(IN8, OUTPUT);

  pinMode(ACT1, OUTPUT);
  pinMode(ACT2, OUTPUT);

  // PWM (NEW ESP32 CORE)
  ledcAttach(ENA, 5000, 8);
  ledcAttach(ENB, 5000, 8);
  ledcAttach(ENA2, 5000, 8);
  ledcAttach(ENB2, 5000, 8);

  // I2C
  Wire.begin(21, 22);

  // GPS
  gpsSerial.begin(9600, SERIAL_8N1, RXD2, TXD2);

  Serial.println("System Started");
}

// ---------------- MOTOR FUNCTIONS ----------------
void moveForward(int speed) {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);

  digitalWrite(IN5, HIGH); digitalWrite(IN6, LOW);
  digitalWrite(IN7, HIGH); digitalWrite(IN8, LOW);

  analogWrite(ENA, speed);
  analogWrite(ENB, speed);
  analogWrite(ENA2, speed);
  analogWrite(ENB2, speed);
}

void stopMotors() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);

  digitalWrite(IN5, LOW); digitalWrite(IN6, LOW);
  digitalWrite(IN7, LOW); digitalWrite(IN8, LOW);
}

// ---------------- ACTUATOR ----------------
void actuatorExtend() {
  digitalWrite(ACT1, HIGH);
  digitalWrite(ACT2, LOW);
}

void actuatorRetract() {
  digitalWrite(ACT1, LOW);
  digitalWrite(ACT2, HIGH);
}

void actuatorStop() {
  digitalWrite(ACT1, LOW);
  digitalWrite(ACT2, LOW);
}

// ---------------- LOOP ----------------
void loop() {

  // 🚗 MOVE FORWARD
  moveForward(180);
  delay(3000);

  // 🛑 STOP
  stopMotors();
  delay(1000);

  // ⚙️ ACTUATOR DOWN
  actuatorExtend();
  delay(3000);
  actuatorStop();
  delay(1000);

  // ⚙️ ACTUATOR UP
  actuatorRetract();
  delay(3000);
  actuatorStop();

  // 🌱 READ SENSORS
  int soil = analogRead(SOIL_PIN);
  int ph = analogRead(PH_PIN);

  Serial.print("Soil: "); Serial.println(soil);
  Serial.print("pH: "); Serial.println(ph);

  // 🛰️ GPS DATA
  while (gpsSerial.available()) {
    gps.encode(gpsSerial.read());
  }

  if (gps.location.isValid()) {
    Serial.print("Lat: ");
    Serial.println(gps.location.lat(), 6);
    Serial.print("Lng: ");
    Serial.println(gps.location.lng(), 6);
  }

  delay(5000);
}