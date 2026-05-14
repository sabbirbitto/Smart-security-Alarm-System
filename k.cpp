int ir1 = 2;
int ir2 = 3;
int ir3 = 4;
int ir4 = 5;

int buzzer = 8;
int led = 9;

void setup() {
  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);
  pinMode(ir3, INPUT);
  pinMode(ir4, INPUT);

  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int s1 = digitalRead(ir1);
  int s2 = digitalRead(ir2);
  int s3 = digitalRead(ir3);
  int s4 = digitalRead(ir4);

  // Most IR sensors give LOW when object detected

  if(s1 == LOW || s2 == LOW || s3 == LOW || s4 == LOW)
  {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);

    Serial.println("Intruder Detected!");
  }
  else
  {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
  }
}
