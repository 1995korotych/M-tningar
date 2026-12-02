#define POT A0 //Potentiometern är kopplad till A0

void setup(){
  Serial.begin(9600);//Aktivera serialporten för kommunikation till PC
}

void loop(){
  /*
  * Programmet skall avläsa ingången A0 och
  * skika mätresultatet till serieporten
  */

  //Skapa variabel för att spara mätresultatet
  int AD_value = 0;

  //Utför mätningen 
  AD_value = analogRead(POT);
  //Konvertera till spänning
  float volt = AD_value/1023.0 * 5.0;

  //Skika ut spänningsvärdet till serieporten
  Serial.println(volt);

  //Stanna upp en stund
  delay(2000);
}