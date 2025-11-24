//BINARY COUNTER

//variables
int led_one = 12;
int led_two = 10;
int led_three = 8;
int led_four = 6;
int delayTime = 1000;


void setup() {
  // put your setup code here, to run once:
  pinMode(led_one, OUTPUT);
  pinMode(led_two, OUTPUT);
  pinMode(led_three, OUTPUT);
  pinMode(led_four, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  //0000 0
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //0001 1
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //0010 2
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //0011 3
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //0100 4
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //0101 5
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //0110 6
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //0111 7
  digitalWrite(led_one, LOW);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //1000 8
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //1001 9
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //1010 10
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //1011 11
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, LOW);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //1100 12
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //1101 13
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, LOW);
  digitalWrite(led_four, HIGH);
  delay(delayTime);

  //1110 14
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, LOW);
  delay(delayTime);

  //1111 15
  digitalWrite(led_one, HIGH);
  digitalWrite(led_two, HIGH);
  digitalWrite(led_three, HIGH);
  digitalWrite(led_four, HIGH);
  delay(delayTime);
  
}
