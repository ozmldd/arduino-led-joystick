#define sw 6

int ledPin1 = 13; //pin 13
int ledPin2 = 12; // pin 12
int ledPin3 = 8; // pin 8
int ledPin4 = 7; // pin 7

void setup() 
{
  // put your setup code here, to run once:
   Serial.begin(9600);
   pinMode(sw,INPUT_PULLUP); // makes the switch/pressing the joystick down have to correct voltage, or as i like to remember, built in resistor and get input from the joystick
   pinMode(ledPin1,OUTPUT); //output power to pin 13
   pinMode(ledPin2,OUTPUT); // output power to pin 12
   pinMode(ledPin3,OUTPUT); // output power to pin 8
   pinMode(ledPin4,OUTPUT);// output power to pin 7
   Serial.begin(1000); // begin in 1 second
}

void loop() 
{
  // put your main code here, to run repeatedly:
   int x = analogRead(A0); // set the x position to the analog read A0/ connect A0 to the VRx on the joystick
   int y = analogRead(A1); // set the y position to the analog read A1/ connect A1 to the VRy on the joystick
   int xPos = map(x, 0, 1023, 0, 240);// x is input variable, 0 is lower bounds of X current range, 1023 is upper bounds of X current range, same for 0 and 240 but it is for the X's target range
   int yPos = map(y, 0, 1023, 0, 320);// y is input variable, 0 is lower bounds of y current range, 1023 is upper bounds of y current range, same for 0 and 240 but it is for the y's target range
   int sStat = digitalRead(sw);// read if the joystick was pushed down
   Serial.print(" X: "); 
   Serial.print(x );// print the x value on the serial monitor

   Serial.print(" Y: ");
   Serial.print(y);// print the y value on the serial monitor

   if (x == 1023) // if you hold the joy stick all the way to the left make ledPin1 turn on
   {
    digitalWrite(ledPin1, HIGH);
   }
   else if ( x == 0 ) // if the joystick is all the way to the right, turn on ledPin2
   {
    digitalWrite(ledPin2, HIGH);
   }
   else if ( y == 1023)// if the joystick is all the way up, turn on ledPin3
   {
    digitalWrite(ledPin3, HIGH);
   }
   else if ( y == 0)// if the joystick is all the way down, turn on ledPin4
   {
    digitalWrite(ledPin4, HIGH);
   }
   else if (sStat == LOW)
   {
    Serial.println("switch Pressed"); // if the joystick is pushed down, turn on all of the light
    digitalWrite(ledPin1,HIGH);
    digitalWrite(ledPin2,HIGH);
    digitalWrite(ledPin3, HIGH);
    digitalWrite(ledPin4,HIGH);
   }
   else
   {
    digitalWrite(ledPin1,LOW); // 
   }
   delay(100);
   digitalWrite(ledPin1,LOW);
   digitalWrite(ledPin2, LOW);
   digitalWrite(ledPin3,LOW);
   digitalWrite(ledPin4,LOW);
  
}
