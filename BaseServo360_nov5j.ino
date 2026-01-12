// Include the library
#include "Servo.h"

// Create the servo object
Servo myservo;
int dial = A0;
int val;


// Setup section to run once
void setup() {
  myservo.attach(9); // attach the servo to our servo object
  // myservo.write(90); // stop the motor
}

// Loop to keep the motor turning!
void loop() {
 myservo.write(80); // rotate the motor counter-clockwise
 delay(5000); // keep rotating for 5 seconds (5000 milliseconds)

 myservo.write(100); // rotate the motor clockwise
 delay(5000); // keep rotating
 
  //val = analogRead(dial);  // reads the value of the potentiometer (value between 0 and 1023)
 // val = map(val, 0, 1023, 0, 180); 	// scale it for use with the servo (value between 0 and 180)
 // myservo.write(val);   
}