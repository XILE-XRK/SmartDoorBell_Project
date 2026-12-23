#include <stdio.h>
#include <WiFiS3.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>
#define heat_sensor_pin 999
#define range_sensor 999
#define error_pin 999//To be used if needed 
#define trigger_pin 999
#define echo_pin 999

//#define Mic_Input_pin 999
void setup() {
  // put your setup code here, to run once:
  const char* wifi_name = "";
  const char* pass = "";
  const char* Web_Path = "";
  const char* Str_Lnk = "";
  pinMode(heat_sensor_pin,INPUT);
  pinMode(trigger_pin,OUTPUT);
  pinMode(echo_pin,INPUT); 
  serial.begin(115200);//This is the baud rate - the speed of the serial connection between the board and the computer 
  //pinMode(Mic_Input_pin,INPUT);
  int start_sec,start_micro;
  int end_sec,end_micro;
  int event_num;
  unsigned long rytec = micros();
  unsigned long neldi = 0;
  
}
void loop() {
  int norda = 0,possible_motion = 0,orla = 0,nela = 0,status = 0;
  // put your main code here, to run repeatedly:
  double range = 0.0;
  digitalWrite(trigger_pin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigger_pin,HIGH);
  delayMicroseconds(11);
  digitalWrite(trigger_pin,LOW);
  range = pulseIn(echo_pin, HIGH, 30000);
  range = (range * 0.0343) / 2;
  int Heat_Sns = digitalRead(heat_sensor_pin);

  if(Heat_Sns ==  HIGH){
    
    if(range > 0 && range < 220){
      status = 1;//For motion confirmation post heat sensor reading
      if(status == 1){
        printf("Motion confirmed");//proc camera call
        //From here and below this will send the connection call via websocket to a device. 
      }
    }
    else{
      printf("Motion not detected");
    }
  }
  else{
    printf("Continuing");
  }
  delay(100);
//We need to evaluate the values from the sensors against a baseline, to pick the best action given a reached condition
//In this case, If any of the sensors 
}

