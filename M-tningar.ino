// Ange numret på den analoga pinnen som mittstiftet är anslutet till
const int potPin = A0; 

void setup() {
  // Starta seriell kommunikation med datorn i 9600 baud
  Serial.begin(9600); 
}

void loop() {
  // Läs av värdet från potentiometern (ett tal mellan 0 och 1023)
  int sensorValue = analogRead(potPin); 
  
  // Omvandla råvärdet till faktisk spänning (från 0.0 till 5.0 Volt)
  float voltage = sensorValue * (5.0 / 1023.0); 

  // Skriv ut data till Seriell monitor
  Serial.print("ADC-värde: ");
  Serial.print(sensorValue);
  Serial.print(" | Spänning: ");
  Serial.print(voltage);
  Serial.println(" V");

  // En kort paus (200 ms) så att texten inte rullar för snabbt
  delay(200); 
}
