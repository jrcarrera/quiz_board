/*
 * This example shows how read arcade buttons and PWM the LEDs on the Adafruit Arcade QT!
 */

#include <Wire.h>
#include <Arduino.h>
#include "Adafruit_seesaw.h"
#include <seesaw_neopixel.h>

#define  DEFAULT_I2C_ADDR 0x3A
#define  SECOND_I2C_ADDR 0x3B

#define  SWITCH1  18  // PA01
#define  SWITCH2  19 // PA02
#define  SWITCH3  20 // PA03
#define  SWITCH4  2 // PA06
#define  PWM1  12  // PC00
#define  PWM2  13 // PC01
#define  PWM3  0 // PA04
#define  PWM4  1 // PA05

#define Light1 9
#define Light2 2
#define Light3 3
#define Light4 4
#define Light5 5
#define Light6 6
#define Light7 7
#define Light8 8


Adafruit_seesaw ss;
Adafruit_seesaw s2;

int light = 0;



void setup() {
  Serial.begin(115200);
  
  while (!Serial) delay(10);   // wait until serial port is opened

  Serial.println(F("Adafruit PID 5296 I2C QT 4x LED Arcade Buttons test!"));
  
  if (!ss.begin(DEFAULT_I2C_ADDR)) {
    Serial.println(F("seesaw not found!"));
    while(1) delay(10);
  }

 if (!s2.begin(SECOND_I2C_ADDR)) {
    Serial.println(F("seesaw not found!"));
    while(1) delay(10);
  }

  uint16_t pid;
  uint8_t year, mon, day;


  ss.getProdDatecode(&pid, &year, &mon, &day);
  Serial.print("seesaw found PID: ");
  Serial.print(pid);
  Serial.print(" datecode: ");
  Serial.print(2000+year); Serial.print("/"); 
  Serial.print(mon); Serial.print("/"); 
  Serial.println(day);

  s2.getProdDatecode(&pid, &year, &mon, &day);
  Serial.print("seesaw found PID: ");
  Serial.print(pid);
  Serial.print(" datecode: ");
  Serial.print(2000+year); Serial.print("/"); 
  Serial.print(mon); Serial.print("/"); 
  Serial.println(day);

  if (pid != 5296) {
    Serial.println(F("Wrong seesaw PID"));
    while (1) delay(10);
  }

digitalWrite(Light1, HIGH);  
pinMode(Light1, OUTPUT);

digitalWrite(Light2, HIGH);  
pinMode(Light2, OUTPUT);

digitalWrite(Light3, HIGH);  
pinMode(Light3, OUTPUT);

digitalWrite(Light4, HIGH);  
pinMode(Light4, OUTPUT);

digitalWrite(Light5, HIGH);  
pinMode(Light5, OUTPUT);

digitalWrite(Light6, HIGH);  
pinMode(Light6, OUTPUT);

digitalWrite(Light7, HIGH);  
pinMode(Light7, OUTPUT);

digitalWrite(Light8, HIGH);  
pinMode(Light8, OUTPUT);






  Serial.println(F("seesaw started OK!"));
  ss.pinMode(SWITCH1, INPUT_PULLUP);
  ss.pinMode(SWITCH2, INPUT_PULLUP);
  ss.pinMode(SWITCH3, INPUT_PULLUP);
  ss.pinMode(SWITCH4, INPUT_PULLUP);
  ss.analogWrite(PWM1, 127);
  ss.analogWrite(PWM2, 127);
  ss.analogWrite(PWM3, 127);
  ss.analogWrite(PWM4, 127);

  s2.pinMode(SWITCH1, INPUT_PULLUP);
  s2.pinMode(SWITCH2, INPUT_PULLUP);
  s2.pinMode(SWITCH3, INPUT_PULLUP);
  s2.pinMode(SWITCH4, INPUT_PULLUP);
  s2.analogWrite(PWM1, 127);
  s2.analogWrite(PWM2, 127);
  s2.analogWrite(PWM3, 127);
  s2.analogWrite(PWM4, 127);

}

uint8_t incr = 0;
int varread = 20;
int varread1 = 20;

int first = 0;
int second = 0;


void loop() {




  if (! ss.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 1");
    ss.analogWrite(PWM1, 254);
    digitalWrite(Light1, LOW); 
  } else {
    ss.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
  }
  
  if (! ss.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 2");
    ss.analogWrite(PWM2, 254);
        digitalWrite(Light2, LOW);
  } else {
    ss.analogWrite(PWM2, 0);
  }
  
  if (! ss.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 3");
    ss.analogWrite(PWM3, 254);
        digitalWrite(Light3, LOW);
  } else {
    ss.analogWrite(PWM3, 0);
  }
  
  if (! ss.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 4");
    ss.analogWrite(PWM4, 254);
    digitalWrite(Light4, LOW);  

  } else {
    ss.analogWrite(PWM4, 0);
  }

// Module 2
  if (! s2.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 5");
    s2.analogWrite(PWM1, 254);
    digitalWrite(Light5, LOW); 
  } else {
    s2.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
  }
  
  if (! s2.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 6");
    s2.analogWrite(PWM2, 254);
        digitalWrite(Light6, LOW);
  } else {
    s2.analogWrite(PWM2, 0);
  }
  
  if (! s2.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 7");
    s2.analogWrite(PWM3, 254);
        digitalWrite(Light7, LOW);
  } else {
    s2.analogWrite(PWM3, 0);
  }
  
  if (! s2.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 8");
    s2.analogWrite(PWM4, 254);
    digitalWrite(Light8, LOW);  

  } else {
    s2.analogWrite(PWM4, 0);
  }





}