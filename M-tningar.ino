#define POT A0     // Potentiometern är kopplad till A0
#define FAN_PIN 9  // Fläktens styrning (via R1 och 2N7000) är kopplad till pinne 9 (PWM)

void setup() {
  Serial.begin(9600);        // Aktivera serieporten för kommunikation till PC
  pinMode(FAN_PIN, OUTPUT);  // Sätt pinne 9 som en utgång

  // Konfigurera Timer 1 för att generera en 25 kHz PWM-signal på pinne 9
  TCCR1A = _BV(COM1A1) | _BV(WGM11);
  TCCR1B = _BV(WGM13) | _BV(CS10);
  ICR1 = 320; // Ställer in toppvärdet för 25 kHz (16 MHz / (2 * 1 * 320) = 25 kHz)
}

void loop() {
  // Läs av värdet från potentiometern (0–1023)
  int AD_value = analogRead(POT);

  // Skala om värdet inverterat (320 till 0) eftersom 2N7000-transistorn inverterar signalen
  int pwm_out = map(AD_value, 0, 1023, 320, 0);
  OCR1A = pwm_out; // Motsvarar analogWrite för 25 kHz

  // Beräkna och skriv ut ungefärlig hastighet i procent (0–100 %)
  int speed_percent = map(AD_value, 0, 1023, 0, 100);
  Serial.print("Hastighet: ");
  Serial.print(speed_percent);
  Serial.println("%");

  delay(100);
}
