// Motor Control Pins
int EN = 9;   // Enable pin (PWM for soft start)
int IN1 = 7;  // Direction pin 1
int IN2 = 8;  // Direction pin 2
int LED = 6;  // Connect LED to D6 of L293D via resistor

void setup() {
  pinMode(EN, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(LED, OUTPUT);

  // Set motor direction 
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
}

void loop() {
  // Soft Start (Gradual Speed Increase)
  for(int speed = 0; speed <= 255; speed += 5) {
    analogWrite(EN, speed);// Control speed with PWM
    digitalWrite(LED, HIGH);
    delay(50);
  	digitalWrite(LED, LOW);
    
  }

  delay(2000); // Run at full speed for 2 seconds

  // Soft Stop (Gradual Speed Decrease)
  for(int speed = 255; speed >= 0; speed -= 5) {
    analogWrite(EN, speed);
    digitalWrite(LED, HIGH);
    delay(50);
  	digitalWrite(LED, LOW);
  }

  delay(2000); // Stay stopped for 2 seconds
}