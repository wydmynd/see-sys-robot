//all connections are at the header labeled L293D
//connect ESP32 VIN to 5V pin on robot
//connect ESP32 GND to GND pin on robot

//============== motor A ================
#define pinDirection1 26 //IN1 pin on robot
#define pinMotor1 27  //IN2 pin on robot
//============== motor B ================
#define pinDirection2 25 //IN4 pin on robot
#define pinMotor2 33 //IN3 pin

void motors(int Speed1,int Speed2){
   if(Speed1 >= 0){
       analogWrite( pinMotor1, Speed1);
       digitalWrite(pinDirection1,LOW);
     }
   else{
      analogWrite( pinMotor1, 256+Speed1);
      digitalWrite(pinDirection1,HIGH);
    }

   if(Speed2 >= 0){
      analogWrite( pinMotor2, Speed2);
       digitalWrite(pinDirection2,LOW);
      }
   else{
      analogWrite( pinMotor2, 256+Speed2);
      digitalWrite(pinDirection2,HIGH);
    }
  }


void setup() {
  Serial.begin(115200);
  pinMode(pinDirection1, OUTPUT);
  pinMode(pinDirection2, OUTPUT);
  }
void loop() {

  //test each motor separately
  motors(180,0);
  delay(500);
  motors(0,0);
  delay(500);

  motors(-180,0);
  delay(500);
  motors(0,0);
  delay(500);

  motors(0,180);
  delay(500);
  motors(0,0);
  delay(500);

  motors(0,-180);
  delay(500);  
  motors(0,0);
  delay(500); 

  //test both motors together
  motors(100,100);
  delay(1000);
  motors(0,0);
  delay(500);

  motors(-100,-100);
  delay(1000);
  motors(0,0);
  delay(500);
  
}


//=================================================
