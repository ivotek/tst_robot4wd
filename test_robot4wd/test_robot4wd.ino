// Test for robot 4wd
// Creato da: Daniele Loddo alias Ivotek
// website: www.ivotek.it
// Email ivotek@gmail.com


//Motori anteriori
#define L_AMotorA 5
#define L_AMotorB 6
#define R_AMotorA 9
#define R_AMotorB 10

//Motori posteriori
#define L_PMotorA 7
#define L_PMotorB 8
#define R_PMotorA 11
#define R_PMotorB 12

void setup() {
  
  pinMode(L_AMotorA, OUTPUT);
  pinMode(L_AMotorB, OUTPUT);
  pinMode(R_AMotorA, OUTPUT);
  pinMode(R_AMotorA, OUTPUT);

  pinMode(L_PMotorA, OUTPUT);
  pinMode(L_PMotorB, OUTPUT);
  pinMode(R_PMotorA, OUTPUT);
  pinMode(R_PMotorA, OUTPUT);
}

void loop() {
  
  avanti();
}

void avanti() {
  analogWrite(L_AMotorA,255);
  analogWrite(L_AMotorB,0);
  analogWrite(R_AMotorA,255);
  analogWrite(R_AMotorB,0);

  analogWrite(L_PMotorA,255);
  analogWrite(L_PMotorB,0);
  analogWrite(R_PMotorA,255);
  analogWrite(R_PMotorB,0);
}
