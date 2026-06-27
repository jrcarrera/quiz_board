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
  ss.analogWrite(PWM1, 0);
  ss.analogWrite(PWM2, 0);
  ss.analogWrite(PWM3, 0);
  ss.analogWrite(PWM4, 0);

  s2.pinMode(SWITCH1, INPUT_PULLUP);
  s2.pinMode(SWITCH2, INPUT_PULLUP);
  s2.pinMode(SWITCH3, INPUT_PULLUP);
  s2.pinMode(SWITCH4, INPUT_PULLUP);
  s2.analogWrite(PWM1, 0);
  s2.analogWrite(PWM2, 0);
  s2.analogWrite(PWM3, 0);
  s2.analogWrite(PWM4, 0);


randomSeed(analogRead(A0));
int randNumber = random(60);

Serial.println("rand Number");
Serial.print(randNumber);


if (randNumber < 10){
  startup1();
}

if ((randNumber > 9)&&(randNumber <21)){
  startup2();
}

if ((randNumber > 20)&&(randNumber <31)){
  startup3();
}

if ((randNumber > 30)&&(randNumber<41)){
  startup4();
}

if ((randNumber > 40)&&(randNumber <51 )){
  startup5();
}

if (randNumber > 50){
  startup6();
}

//startup6();


}

uint8_t incr = 0;
int varread = 20;
int varread1 = 20;

int first = 0;
int second = 0;



void loop() {
  if (! ss.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 1");
 //   ss.analogWrite(PWM1, 254);
 //   digitalWrite(Light1, LOW);
   if (first == 0) {
     first = 1;
   }
    if (first != 1 && second == 0) {
      second = 1;
    } 
  } //else {
//    ss.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
 // }
  
  if (! ss.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 2");
//    ss.analogWrite(PWM2, 254);
//    digitalWrite(Light2, LOW);
    if (first == 0) {
      first = 2;
      }
    if (first != 2 && second == 0) {
      second = 2;
      } 
  } //else {
    //ss.analogWrite(PWM2, 0);
  //}
  
  if (! ss.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 3");
//    ss.analogWrite(PWM3, 254);
//    digitalWrite(Light3, LOW);
   if (first == 0) {
     first = 3;
   }
    if (first != 3 && second == 0) {
      second = 3;
    }  
  } //else {
    //ss.analogWrite(PWM3, 0);
  //}
  
  if (! ss.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 4");
//    ss.analogWrite(PWM4, 254);
//    digitalWrite(Light4, LOW);
    if (first == 0) {
      first = 4;
    }
    if (first != 4 && second == 0) {
      second = 4;
    }
  } //else {
    //ss.analogWrite(PWM4, 0);
  //}

// Module 2
  if (! s2.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 5");
//    s2.analogWrite(PWM1, 254);
//   digitalWrite(Light5, LOW);
        if (first == 0) {
      first = 5;
      }
    if (first != 5 && second == 0) {
      second = 5;
      }  
  } //else {
    //s2.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
  //}
  
  if (! s2.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 6");
//    s2.analogWrite(PWM2, 254);
//    digitalWrite(Light6, LOW);
        if (first == 0) {
      first = 6;
      }
    if (first != 6 && second == 0) {
      second = 6;
      } 
  } //else {
    //s2.analogWrite(PWM2, 0);
  //}
  
  if (! s2.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 7");
 //   s2.analogWrite(PWM3, 254);
 //   digitalWrite(Light7, LOW);
        if (first == 0) {
      first = 7;
      }
    if (first != 7 && second == 0) {
      second = 7;
      } 
  } //else {
    //s2.analogWrite(PWM3, 0);
  //}
  
  if (! s2.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 8");
 //   s2.analogWrite(PWM4, 254);
 //   digitalWrite(Light8, LOW);
        if (first == 0) {
      first = 8;
      }
    if (first != 8 && second == 0) {
      second = 8;
      }   

  } //else {
    //s2.analogWrite(PWM4, 0);
  //}

 //Serial.println("First ");
 //Serial.println(first);
 // Serial.println("Second ");
 // Serial.println(second);

results();

}

void results(){
  switch (first){
    case 1 :
      digitalWrite(Light1, LOW);
      ss.analogWrite(PWM1, 254);
      break;
    case 2 :
      digitalWrite(Light2, LOW);
      ss.analogWrite(PWM2, 254);
      break;
    case 3 :
      digitalWrite(Light3, LOW);
      ss.analogWrite(PWM3, 254);
      break;
    case 4 :
      digitalWrite(Light4, LOW);
      ss.analogWrite(PWM4, 254);
      break;
    case 5 :
      digitalWrite(Light5, LOW);
      s2.analogWrite(PWM1, 254);
      break;
    case 6 :
      digitalWrite(Light6, LOW);
      s2.analogWrite(PWM2, 254);
      break;
    case 7 :
      digitalWrite(Light7, LOW);
      s2.analogWrite(PWM3, 254);
      break;
    case 8 :
      digitalWrite(Light8, LOW);
      s2.analogWrite(PWM4, 254);
      break;
  }
  switch (second){
    case 1 :
    digitalWrite(Light1, LOW);
    ss.analogWrite(PWM1,255);
    delay(600);
    ss.analogWrite(PWM1, 0);
    digitalWrite(Light1, HIGH);
    delay(400);
    break;
  
  case 2 :
    digitalWrite(Light2, LOW);
    ss.analogWrite(PWM2,255);
    delay(600);
    ss.analogWrite(PWM2, 0);
    digitalWrite(Light2, HIGH);
    delay(400);
    break;

    case 3 :
    digitalWrite(Light3, LOW);
      ss.analogWrite(PWM3,255);
    delay(600);
    ss.analogWrite(PWM3, 0);
    digitalWrite(Light3, HIGH);
    delay(400);
    break;

    case 4 :
    digitalWrite(Light4, LOW);
    ss.analogWrite(PWM4,255);
    delay(600);
    ss.analogWrite(PWM4, 0);
    digitalWrite(Light4, HIGH);
    delay(400);
    break;

    case 5 :
    digitalWrite(Light5, LOW);
    s2.analogWrite(PWM1,255);
    delay(600);
    s2.analogWrite(PWM1, 0);
    digitalWrite(Light5, HIGH);
    delay(400);
    break;

    case 6 :
    digitalWrite(Light6, LOW);
    s2.analogWrite(PWM2,255);
    delay(600);
    s2.analogWrite(PWM2, 0);
    digitalWrite(Light6, HIGH);
    delay(400);
    break;

    case 7 :
    digitalWrite(Light7, LOW);
    s2.analogWrite(PWM3,255);
    delay(600);
    s2.analogWrite(PWM3, 0);
    digitalWrite(Light7, HIGH);
    delay(400);
    break;

    case 8 :
    digitalWrite(Light8, LOW);
    s2.analogWrite(PWM4,255);
    delay(600);
    s2.analogWrite(PWM4, 0);;
    digitalWrite(Light8, HIGH);
    delay(400);
    break;
    }
}

void startup2(){
  digitalWrite(Light1, LOW);
  delay(100);
  digitalWrite(Light2, LOW);
  delay(100);
  digitalWrite(Light3, LOW);
  delay(100);
  digitalWrite(Light4, LOW);
  delay(100);
  digitalWrite(Light5, LOW);
  delay(100);
  digitalWrite(Light6, LOW);
  delay(100);
  digitalWrite(Light7, LOW);
  delay(100);
  digitalWrite(Light8, LOW);
  delay(100);
  digitalWrite(Light8, HIGH);
  delay(100);
  digitalWrite(Light7, HIGH);
  delay(100);
  digitalWrite(Light6, HIGH);
  delay(100);
  digitalWrite(Light5, HIGH);
  delay(100);
  digitalWrite(Light4, HIGH);
  delay(100);
  digitalWrite(Light3, HIGH);
  delay(100);
  digitalWrite(Light2, HIGH);
  delay(100);
  digitalWrite(Light1, HIGH);
}

void startup3(){
  digitalWrite(Light1, LOW);
  digitalWrite(Light8, LOW);
  delay(400);
  digitalWrite(Light2, LOW);
  digitalWrite(Light7, LOW);  
  delay(400);
  digitalWrite(Light3, LOW);
  digitalWrite(Light6, LOW);
  delay(400);
  digitalWrite(Light4, LOW);
  digitalWrite(Light5, LOW);
  delay(400);
  digitalWrite(Light8, HIGH);
  digitalWrite(Light7, HIGH);
  digitalWrite(Light6, HIGH);
  digitalWrite(Light5, HIGH);
  digitalWrite(Light4, HIGH);
  digitalWrite(Light3, HIGH);
  digitalWrite(Light2, HIGH);
  digitalWrite(Light1, HIGH);
}


void startup1(){
  digitalWrite(Light8, LOW);
  digitalWrite(Light6, LOW);
  delay(300);
  digitalWrite(Light7, LOW);
  digitalWrite(Light5, LOW);
  digitalWrite(Light8, HIGH);
  digitalWrite(Light6, HIGH);

  delay(300);
  digitalWrite(Light6, LOW);
  digitalWrite(Light4, LOW);
  digitalWrite(Light7, HIGH);
  digitalWrite(Light5, HIGH);

  delay(300);
  digitalWrite(Light5, LOW);
  digitalWrite(Light3, LOW);
  digitalWrite(Light6, HIGH);
  digitalWrite(Light4, HIGH);

  delay(300);
  digitalWrite(Light4, LOW);
  digitalWrite(Light2, LOW);
  digitalWrite(Light5, HIGH);
  digitalWrite(Light3, HIGH);

  delay(300);
  digitalWrite(Light3, LOW);
  digitalWrite(Light1, LOW);
  digitalWrite(Light4, HIGH);
  digitalWrite(Light2, HIGH);

  delay(300);
  digitalWrite(Light3, HIGH);
  digitalWrite(Light1, HIGH);

}

void startup4(){
  int delayms=500;
  digitalWrite(Light1, LOW);
  digitalWrite(Light3, LOW);
  digitalWrite(Light5, LOW);
  digitalWrite(Light7, LOW);
  delay(delayms);

  digitalWrite(Light1, HIGH);
  digitalWrite(Light3, HIGH);
  digitalWrite(Light5, HIGH);
  digitalWrite(Light7, HIGH);
  digitalWrite(Light2, LOW);
  digitalWrite(Light4, LOW);
  digitalWrite(Light6, LOW);
  digitalWrite(Light8, LOW);
  delay(delayms);

  digitalWrite(Light2, HIGH);
  digitalWrite(Light4, HIGH);
  digitalWrite(Light6, HIGH);
  digitalWrite(Light8, HIGH);
  digitalWrite(Light1, LOW);
  digitalWrite(Light3, LOW);
  digitalWrite(Light5, LOW);
  digitalWrite(Light7, LOW);
  delay(delayms);

  digitalWrite(Light1, HIGH);
  digitalWrite(Light3, HIGH);
  digitalWrite(Light5, HIGH);
  digitalWrite(Light7, HIGH);
  digitalWrite(Light2, LOW);
  digitalWrite(Light4, LOW);
  digitalWrite(Light6, LOW);
  digitalWrite(Light8, LOW);
  delay(delayms);

  digitalWrite(Light2, HIGH);
  digitalWrite(Light4, HIGH);
  digitalWrite(Light6, HIGH);
  digitalWrite(Light8, HIGH);
  /*
  digitalWrite(Light1, LOW);
  digitalWrite(Light3, LOW);
  digitalWrite(Light5, LOW);
  digitalWrite(Light7, LOW);
  delay(delayms);

  digitalWrite(Light1, HIGH);
  digitalWrite(Light3, HIGH);
  digitalWrite(Light5, HIGH);
  digitalWrite(Light7, HIGH);
*/
}

void startup5(){
digitalWrite(Light1, LOW);
delay(125);
digitalWrite(Light3, LOW);
delay(125);
digitalWrite(Light5, LOW);
delay(125);
digitalWrite(Light7, LOW);
delay(125);
digitalWrite(Light8, LOW);
delay(125);
digitalWrite(Light6, LOW);
delay(125);
digitalWrite(Light4, LOW);
delay(125);
digitalWrite(Light2, LOW);
delay(125);

digitalWrite(Light1, HIGH);
delay(125);
digitalWrite(Light3, HIGH);
delay(125);
digitalWrite(Light5, HIGH);
delay(125);
digitalWrite(Light7, HIGH);
delay(125);
digitalWrite(Light8, HIGH);
delay(125);
digitalWrite(Light6, HIGH);
delay(125);
digitalWrite(Light4, HIGH);
delay(125);
digitalWrite(Light2, HIGH);
}


void startup6(){
int delayms=100;

digitalWrite(Light1, LOW);
delay(delayms);
digitalWrite(Light2, LOW);
delay(delayms);
digitalWrite(Light3, LOW);
delay(delayms);
digitalWrite(Light4, LOW);
delay(delayms);
digitalWrite(Light5, LOW);
delay(delayms);
digitalWrite(Light6, LOW);
delay(delayms);
digitalWrite(Light7, LOW);
delay(delayms);
digitalWrite(Light8, LOW);
delay(delayms);
digitalWrite(Light1, HIGH);
delay(delayms);
digitalWrite(Light2, HIGH);
delay(delayms);
digitalWrite(Light3, HIGH);
delay(delayms);
digitalWrite(Light4, HIGH);
delay(delayms);
digitalWrite(Light5, HIGH);
delay(delayms);
digitalWrite(Light6, HIGH);
delay(delayms);
digitalWrite(Light7, HIGH);
delay(delayms);
digitalWrite(Light8, HIGH);
delay(delayms);


}