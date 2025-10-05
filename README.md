# ULTRASONC.
#define trigPin 9
#define echoPin 10

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // إرسال نبضة قصيرة
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // قراءة النبضة المستقبلة
  duration = pulseIn(echoPin, HIGH);

  // حساب المسافة بالسنتيمتر
  distance = duration * 0.034 / 2;

  // طباعة المسافة في Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(200);
}
