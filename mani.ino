// Arduino Ultrasonic Sensor - HC-SR04

const int trigPin = 9;
const int echoPin = 10;

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // إرسال نبضة من حساس Ultrasonic
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // استقبال النبضة المرتدة
  duration = pulseIn(echoPin, HIGH);

  // حساب المسافة (سم)
  distance = duration * 0.034 / 2;

  // عرض المسافة
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500);
}
