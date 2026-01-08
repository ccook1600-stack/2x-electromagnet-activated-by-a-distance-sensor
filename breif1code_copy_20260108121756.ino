#include <NewPing.h>

#define TRIGGER_PIN 12    // Ultrasonic trigger pin
#define ECHO_PIN 11       // Ultrasonic echo pin
#define MAX_DISTANCE 200  

#define SIGNAL_PIN3 3     
#define SIGNAL_PIN5 5     // has to be PWM pins


NewPing sonar(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);

void setup() {
  pinMode(SIGNAL_PIN3, OUTPUT);
  pinMode(SIGNAL_PIN5, OUTPUT);
  Serial.begin(9600); 

void loop() {
  int sensor = sonar.ping_cm();  
  int magnetism = 0;             

  if (sensor > 0 && sensor <= 10) {
    magnetism = 255;
  }
  else if (sensor > 10 && sensor <= 60) {
    magnetism = map(sensor, 10, 60, 200, 50);
  }
  else {
    magnetism = 0;
  }

  analogWrite(SIGNAL_PIN3, magnetism);
  analogWrite(SIGNAL_PIN5, magnetism);

  Serial.print("Sensor distance: ");
  Serial.print(sensor);
  Serial.print(" cm");
  Serial.print("    -    ");
  Serial.print("Electromagnet PWM: ");
  Serial.println(magnetism);

  delay(100); 
}

