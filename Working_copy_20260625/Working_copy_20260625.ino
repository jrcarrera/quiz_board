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
int third = 0;


void recordButtonPress(int buttonNumber) {
  if (first == 0) {
    first = buttonNumber;
  } else if (first != buttonNumber && second == 0) {
    second = buttonNumber;
  } else if (first != buttonNumber && second != buttonNumber && third == 0) {
    third = buttonNumber;
  }
}

void loop() {
  if (! ss.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 1");
    recordButtonPress(1);
  } //else {
//    ss.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
 // }
  
  if (! ss.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 2");
//    ss.analogWrite(PWM2, 254);
//    digitalWrite(Light2, LOW);
    recordButtonPress(2);
  } //else {
    //ss.analogWrite(PWM2, 0);
  //}
  
  if (! ss.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 3");
//    ss.analogWrite(PWM3, 254);
//    digitalWrite(Light3, LOW);
    recordButtonPress(3);
  } //else {
    //ss.analogWrite(PWM3, 0);
  //}
  
  if (! ss.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 4");
//    ss.analogWrite(PWM4, 254);
//    digitalWrite(Light4, LOW);
    recordButtonPress(4);
  } //else {
    //ss.analogWrite(PWM4, 0);
  //}

// Module 2
  if (! s2.digitalRead(SWITCH1)) {
    Serial.println("SWITCH 5");
//    s2.analogWrite(PWM1, 254);
//   digitalWrite(Light5, LOW);
    recordButtonPress(5);
  } //else {
    //s2.analogWrite(PWM1, 0);
    // digitalWrite(10, HIGH);
  //}
  
  if (! s2.digitalRead(SWITCH2)) {
    Serial.println("SWITCH 6");
//    s2.analogWrite(PWM2, 254);
//    digitalWrite(Light6, LOW);
    recordButtonPress(6);
  } //else {
    //s2.analogWrite(PWM2, 0);
  //}
  
  if (! s2.digitalRead(SWITCH3)) {
    Serial.println("SWITCH 7");
 //   s2.analogWrite(PWM3, 254);
 //   digitalWrite(Light7, LOW);
    recordButtonPress(7);
  } //else {
    //s2.analogWrite(PWM3, 0);
  //}
  
  if (! s2.digitalRead(SWITCH4)) {
    Serial.println("SWITCH 8");
 //   s2.analogWrite(PWM4, 254);
 //   digitalWrite(Light8, LOW);
    recordButtonPress(8);

  } //else {
    //s2.analogWrite(PWM4, 0);
  //}

 //Serial.println("First ");
 //Serial.println(first);
 // Serial.println("Second ");
 // Serial.println(second);
 // Serial.println("Third ");
 // Serial.println(third);

results();

}

void setButtonOutput(int buttonNumber, uint8_t pwmValue, bool lightOn) {
  int lightPin = 0;
  Adafruit_seesaw *controller = &ss;
  int pwmPin = PWM1;

  switch (buttonNumber) {
    case 1:
      lightPin = Light1;
      controller = &ss;
      pwmPin = PWM1;
      break;
    case 2:
      lightPin = Light2;
      controller = &ss;
      pwmPin = PWM2;
      break;
    case 3:
      lightPin = Light3;
      controller = &ss;
      pwmPin = PWM3;
      break;
    case 4:
      lightPin = Light4;
      controller = &ss;
      pwmPin = PWM4;
      break;
    case 5:
      lightPin = Light5;
      controller = &s2;
      pwmPin = PWM1;
      break;
    case 6:
      lightPin = Light6;
      controller = &s2;
      pwmPin = PWM2;
      break;
    case 7:
      lightPin = Light7;
      controller = &s2;
      pwmPin = PWM3;
      break;
    case 8:
      lightPin = Light8;
      controller = &s2;
      pwmPin = PWM4;
      break;
    default:
      return;
  }

  digitalWrite(lightPin, lightOn ? LOW : HIGH);
  controller->analogWrite(pwmPin, pwmValue);
}

void blinkButton(int buttonNumber, unsigned long periodMs, unsigned long onMs) {
  bool isOn = (millis() % periodMs) < onMs;
  setButtonOutput(buttonNumber, isOn ? 255 : 0, isOn);
}

void results(){
  if (first != 0) {
    setButtonOutput(first, 254, true);
  }

  if (second != 0) {
    blinkButton(second, 400, 200);
  }

  if (third != 0) {
    blinkButton(third, 1000, 600);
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
