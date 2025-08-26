// Pin configuration
const int pinButton     = 2;  // Digital input for push button
const int pinSensor     = 3;  // Digital input for motion sensor
const int pinLED_Button = 4;  // LED controlled by button
const int pinLED_Sensor = 5;  // LED controlled by sensor

void setup() {
  // Configure input and output pins
  pinMode(pinButton, INPUT_PULLUP);  
  pinMode(pinSensor, INPUT);         
  pinMode(pinLED_Button, OUTPUT);   
  Serial.begin(9600);
}

void loop() {
  // Check button status (LOW when pressed due to pull-up)
  bool isButtonPressed = (digitalRead(pinButton) == LOW);

  // Check sensor status (HIGH when motion is detected)
  bool isMotionDetected = (digitalRead(pinSensor) == HIGH);

  // Control LED1 based on button press
  if (isButtonPressed) {
    digitalWrite(pinLED_Button, HIGH);
    Serial.println("Button activated → LED1 ON");
  } else {
    digitalWrite(pinLED_Button, LOW);
  }

  // Control LED2 based on sensor detection
  if (isMotionDetected) {
    digitalWrite(pinLED_Sensor, HIGH);
    Serial.println("Motion detected → LED2 ON");
  } else {
    digitalWrite(pinLED_Sensor, LOW);
  }

  // Short delay for signal stability
  delay(100);
}
