#define POT A0   // Potentiometern är kopplad till A0
#define LED 11   // Lysdioden (LED) är kopplad till pinne 11 (stöder PWM)

void setup() {
  Serial.begin(9600);      // Aktivera serieporten för kommunikation till PC
  pinMode(LED, OUTPUT);    // Sätt pinne 11 som en utgång
}

void loop() {
  // Utför mätningen (0-1023)
  int AD_value = analogRead(POT);

  // Skala om värdet till ett tal mellan 0.0 och 1.0
  float normalized = AD_value / 1023.0;

  // Applicera gammakorrigering (upphöjt till 2.2) för att passa det mänskliga ögat
  int brightness = pow(normalized, 2.2) * 255;

  // Ändra ljusstyrkan på lysdioden
  analogWrite(LED, brightness);

  // Konvertera till spänning och skicka till serieporten
  float volt = normalized * 5.0;
  Serial.println(volt);

  // Kort paus för snabb respons
  delay(10);
}
