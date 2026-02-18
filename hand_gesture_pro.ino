int ledPins[5] = {2, 3, 4, 5, 6};

void setup() {
  Serial.begin(9600);

  for(int i = 0; i < 5; i++){
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }
}

void loop() {
  if (Serial.available() >= 5) {

    for(int i = 0; i < 5; i++){
      char state = Serial.read();   // Read 0 or 1

      if(state == '1'){
        digitalWrite(ledPins[i], HIGH);
      }
      else{
        digitalWrite(ledPins[i], LOW);
      }
    }
  }
}


