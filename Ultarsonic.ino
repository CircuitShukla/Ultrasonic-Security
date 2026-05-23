#include<Wire.h>
#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16 ,2);

#define trig 5
#define echo 6
void setup() {
pinMode(trig,OUTPUT);
pinMode(echo,INPUT);
pinMode(11,OUTPUT);
Serial.begin(9600);
lcd.init();
lcd.backlight();
}
 

void loop() {
digitalWrite(trig,LOW);
delayMicroseconds(2);
digitalWrite(trig,HIGH);
delayMicroseconds(10);
digitalWrite(trig,LOW);
long duration=pulseIn(echo,HIGH);
int distance=0.0343/2 * duration;
Serial.println(distance);
lcd.setCursor(0,0);
lcd.print(distance);
if(distance<80){
digitalWrite(11,HIGH);
delay(10);
Serial.println("Person Detected");
}
else{
  digitalWrite(11,LOW);
  delay(10);
  Serial.println(" Not Person Detected");
}

}
