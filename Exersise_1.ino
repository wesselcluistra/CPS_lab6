/*
 * Exercise 1: MKR1010 SPI Master
 * Sends 0x55 to Slave
 */
#include <SPI.h>

#define SS_PIN 8   // Chip Select pin

void setup() {
  Serial.begin(9600);

  pinMode(SS_PIN, OUTPUT);
  digitalWrite(SS_PIN, HIGH); // slave not selected

  // Start SPI with correct settings: 1MHz, MSB, Mode 0
  SPI.begin();
  SPI.beginTransaction(SPISettings(1000000, MSBFIRST, SPI_MODE0));
}

void loop() {
  digitalWrite(SS_PIN, LOW); // select slave
  byte received = SPI.transfer(0x55); // send 0x55, receive byte simultaneously
  digitalWrite(SS_PIN, HIGH); // deselect slave

  Serial.print("Received: ");
  Serial.println(received, HEX);

  delay(1000);
}void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
