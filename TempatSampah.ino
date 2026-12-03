#include <Servo.h>
Servo myservo;

int lastState = -1;

void setup() {
  myservo.attach(8);
  pinMode(2, INPUT_PULLUP);
  myservo.write(150);              // posisi awal: tutup
}

void loop() {
  int state = digitalRead(2);

  if (state != lastState) {
    delay(50);                     // tunggu sinyal stabil
    if (digitalRead(2) == state) { // pastikan nilainya benar-benar berubah
      if (state == HIGH) {
        myservo.write(150);        // tutup
      } else {
        myservo.write(38);         // buka
        delay(2000);               // tahan terbuka 2 detik
      }
      lastState = state;
      delay(500);                  // beri waktu servo bergerak
    }
  }
}