/*
///// ///// ///// 
Chair sketch: two servos pressing buttons
by Sam
///// ///// ///// 
*/


// load in the libraries
#include <Servo.h>


// declare the servos exist
Servo bingo;  
Servo bongo;  

// variable to store the servo position
int pos = 0;    

// attach the servos to the servo pins on the motor shield
void setup() {
  bingo.attach(9); 
  bongo.attach(10);  
}


////////////////////////////////
////////////////////////////////
////////////////////////////////
////////////////////////////////
// THE MAIN BIT TO EDIT
////////////////////////////////
////////////////////////////////
////////////////////////////////
////////////////////////////////

void loop() {


  // BINGO COMMANDS

  //////////////////////////////////////
  // Bingo goes from 0 degrees to 60 to press button
  //////////////////////////////////////
  for (pos = 0; pos <= 60; pos += 1) {
    bingo.write(pos);              
    delay(15);                       
  }

  //////////////////////////////////////
  // Bingo waits 30 seconds to hold button!
  delay(30000);

  //////////////////////////////////////
  // Bingo goes from 60 to 0 degrees to stop pressing button
  //////////////////////////////////////
  for (pos = 60; pos >= 0; pos -= 1) { 
    bingo.write(pos);              
    delay(15);                      
  }

     // NO COMMANDS

  //////////////////////////////////////
  //////////////////////////////////////
  // Bingo and Bongo both relax. Wait a random number of seconds between 30 and 120! 
  delay(random(30000,120000));
  //////////////////////////////////////
  //////////////////////////////////////


  
  // BONGO COMMANDS


  //////////////////////////////////////
  // Bongo goes from 0 to 60 degrees to press the other button
  //////////////////////////////////////

  for (pos = 0; pos <= 60; pos += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    bongo.write(pos);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }
   

  // Bongo waits 30 seconds

  delay(30000);


  //////////////////////////////////////
  // Bongo goes from 60 to 0 degrees to stop pressing button
  //////////////////////////////////////
  for (pos = 60; pos >= 0; pos -= 1) { // goes from 180 degrees to 0 degrees
    bongo.write(pos);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }


  // NO COMMANDS

  //////////////////////////////////////
  //////////////////////////////////////
  // Bingo and Bongo both relax. Wait a random number of seconds between 30 and 120! 
  delay(random(30000,120000));
  //////////////////////////////////////
  //////////////////////////////////////

}
