// C++ code
// Augustus Hines
// EGEN 310R
// Controller Push button
// Not tested Yet but it works theoretically from TINKERCAD
// pwm reading does work Chose CHANNEL 4 on the reciever because it was a button push to 
// reset counter to zero instead of a variable turn knob
// Additional functionality wanted would be the knob reading threshholds to display a number
// instead of a button press may work, but might be overly complicated
int num = 0;    //Number on display
const int reset_pin = 10;  //For reset read
const int input_pin = 9;     //For button read
const int duration_max1 = 2050;//For Pwm Mapping
const int duration_min1 = 900;
const int duration_max2 = 2050;//For Pwm Mapping
const int duration_min2 = 900;
int pwm1;                      //To store pwm
int pwm2;
unsigned long pulse_duration1; //To store pulse width
unsigned long pulse_duration2; //To store pulse width
void setup()
{
  // Setup LED pins for Segment Decoder
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  // Need a pin in Arduino to read button press and the reset channel
  pinMode(input_pin, INPUT_PULLUP);
  pinMode(reset_pin, INPUT_PULLUP);
  Serial.begin(9600);
  

  
}

void loop()
{
  // to read the Pulse length
  pulse_duration1 = pulseIn(input_pin, HIGH);
  // Converting the pulse duration into a more usable number
 pwm1 = map(pulse_duration1, duration_min1, duration_max1, 0, 255);
 Serial.println(pwm1);    //display mapped threshhold numbers
 pulse_duration2 = pulseIn(reset_pin, HIGH); //Need it for both channels
  pwm2 = map(pulse_duration2, duration_min2, duration_max2, 0, 255);
  Serial.print(" ");
  Serial.println(pwm2);   //Reading pwm to set threshhold
  // Converting the pulse duration into a more usable number
  if(pwm1>10){    //For pwm1reading the input channel it only increases
    num++;
    if(num>9){num=9;}   //Dont surpass the max display number
  }
  if(pwm2>10){          //pwm2 is for reading a reset button
    num = 0;}

  //Switch case for Segment display in order
  switch(num){
    //0
    case 0:
    digitalWrite(2, HIGH);    //From Gnd To High Common cathode display
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH);
    digitalWrite(7, HIGH);
    digitalWrite(8, LOW);
    break;
    //1
    case 1:
    digitalWrite(2, LOW);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW);
    digitalWrite(7, LOW);
    digitalWrite(8, LOW);
    break;
   //2
    case 2:
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, LOW);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH);
    digitalWrite(7, LOW);
    digitalWrite(8, HIGH);
    break;
     //3
    case 3:
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4,	HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, LOW);
    digitalWrite(7, LOW);
    digitalWrite(8, HIGH);
    break;
    //4
    case 4:
    digitalWrite(2, LOW);
    digitalWrite(3, HIGH);
    digitalWrite(4,	HIGH);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    break;
    //5
    case 5:
    digitalWrite(2, HIGH);
    digitalWrite(3, LOW);
    digitalWrite(4,	HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, LOW);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    break;
    //6
    case 6:
    digitalWrite(2, HIGH);
    digitalWrite(3, LOW);
    digitalWrite(4,	HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    break;
    //7
    case 7:
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4,	HIGH);
    digitalWrite(5, LOW);
    digitalWrite(6, LOW);
    digitalWrite(7, LOW);
    digitalWrite(8, LOW);
    break;
    //8
    case 8:
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4,	HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, HIGH);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    break;
    //9
    case 9:
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4,	HIGH);
    digitalWrite(5, HIGH);
    digitalWrite(6, LOW);
    digitalWrite(7, HIGH);
    digitalWrite(8, HIGH);
    break;
    
}
}
