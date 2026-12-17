#include <stdio.h>
#include <unistd.h>
#define heat_sensor_pin 999
#define range_sensor 999
#define error_pin 999//To be used if needed 
#define trigger_pin 999
#define echo_pin 999
//#define Mic_Input_pin 999
void setup() {
  // put your setup code here, to run once:
  pinMode(heat_sensor_pin,INPUT);
  pinMode(range_sensor,INPUT);
  //pinMode(Mic_Input_pin,INPUT);
  int start_sec,start_micro;
  int end_sec,end_micro;
  int event_num;
  unsigned long rytec = micros();
  unsigned long neldi = 0;
}

void loop() {
  // put your main code here, to run repeatedly:
  int norda = 0,possible_motion = 0,orla = 0,nela = 0,status = 0;
  double Rng_Sns = digitalRead(range_sensor);
  //Mic_Sns = digitalRead(Mic_Input_pin);
  int Heat_Sns = digitalRead(heat_sensor_pin);
  double range = 0.0;
  if(Heat_Sns ==  HIGH){

    if(range < 10){
      status = 1;//For motion confirmation post heat sensor reading
      
    }
    else{
      
    }
  }
  else{
    printf("Continuing");
  }
//We need to evaluate the values from the sensors against a baseline, to pick the best action given a reached condition
//In this case, If any of the sensors 
}
