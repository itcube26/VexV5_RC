#include <Vex5.h>

Vex5_Motor motor7;
Vex5_Motor motor12;

// езда вперед
void forward(){
  motor7.setSpeed(-200);
  motor12.setSpeed(200);
}

void setup() {
  Vex5.begin();
  motor7.begin(VEX5_PORT_7);
  motor12.begin(VEX5_PORT_12);
}

void loop() {
	right();
}


// езда   в лево
void left(){
  motor7.setSpeed(-500);
  motor12.setSpeed(200);
}


// езда   в право
void right(){
  motor7.setSpeed(-200);
  motor12.setSpeed(500);
}