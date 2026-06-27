// Definisikan pin yang digunakan agar kode lebih rapi
const int pinLED1 = PA1;
const int pinLED2 = PA2;
const int pinLED3 = PA3;

void setup() {
  // Atur semua pin sebagai OUTPUT
  pinMode(pinLED1, OUTPUT);
  pinMode(pinLED2, OUTPUT);
  pinMode(pinLED3, OUTPUT);
  
  // Pastikan di awal semua pin dalam kondisi MATI (LOW)
  digitalWrite(pinLED1, LOW);
  digitalWrite(pinLED2, LOW);
  digitalWrite(pinLED3, LOW);
}

void loop() {
  // Efek Flip-Flop Berjalan (Sekuen)
  
  // 1. LED 1 Nyala, yang lain mati
  digitalWrite(pinLED1, HIGH);
  digitalWrite(pinLED2, LOW);
  digitalWrite(pinLED3, LOW);
  delay(500); // Tunda 0.5 detik

  // 2. LED 2 Nyala, yang lain mati
  digitalWrite(pinLED1, LOW);
  digitalWrite(pinLED2, HIGH);
  digitalWrite(pinLED3, LOW);
  delay(500);

  // 3. LED 3 Nyala, yang lain mati
  digitalWrite(pinLED1, LOW);
  digitalWrite(pinLED2, LOW);
  digitalWrite(pinLED3, HIGH);
  delay(500);
}
