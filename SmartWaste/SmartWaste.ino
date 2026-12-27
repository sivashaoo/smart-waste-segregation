// Smart Waste Segregation | Sivasahoo | Arduino Uno
#include <CheapStepper.h>
#include <Servo.h>
const byte IR=5, METAL=7, BUZZ=4, GATE=6;
const int WET_THRESHOLD=20;
CheapStepper stepper(8,9,10,11);
Servo gate;
unsigned long metalCount=0, wetCount=0, dryCount=0;
bool armed=false;
bool clearTiming=false;
unsigned long clearSince=0;
void setup(){
 Serial.begin(9600);
 pinMode(IR,INPUT_PULLUP); pinMode(METAL,INPUT_PULLUP);
 pinMode(BUZZ,OUTPUT);
 gate.attach(GATE); gate.write(95);
 stepper.setRpm(10);
}
void loop(){
 bool present=digitalRead(IR)==LOW;
 bool metal=digitalRead(METAL)==LOW;
 if(!present && !metal){
   if(!clearTiming){clearTiming=true;clearSince=millis();}
   if(millis()-clearSince>=500) armed=true;
   return;
 }
 clearTiming=false;
 if(!armed || !present) return;
 delay(100);
 if(digitalRead(IR)!=LOW) return;
 armed=false;
 bool metallic=false;
 long sum=0;
 for(byte i=0;i<10;i++){
   metallic |= digitalRead(METAL)==LOW;
   sum+=analogRead(A0);
   delay(30);
 }
 int moisture=map(constrain(sum/10,485L,1023L),485,1023,100,0);
 int route=metallic?-1:(moisture>WET_THRESHOLD?1:0);
 tone(BUZZ,1000,300);
 if(route<0) stepper.moveDegreesCCW(240);
 if(route>0) stepper.moveDegreesCW(240);
 delay(500);
 gate.write(180); delay(1500);
 gate.write(95); delay(500);
 if(route<0){stepper.moveDegreesCW(240);metalCount++;}
 else if(route>0){stepper.moveDegreesCCW(240);wetCount++;}
 else dryCount++;
 Serial.print("Metal: ");Serial.print(metalCount);
 Serial.print(" Wet: ");Serial.print(wetCount);
 Serial.print(" Dry: ");Serial.println(dryCount);
}
