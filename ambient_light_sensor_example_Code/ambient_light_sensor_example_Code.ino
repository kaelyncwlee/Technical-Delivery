int LED = 13; 
int LED2 = 12; //define LED digital pin 13
int val = 0;                                         //define the voltage value of photo diode in digital pin 0

void setup(){
pinMode(LED,OUTPUT);  
pinMode(LED,OUTPUT); // Configure LED as output mode
Serial.begin(9600);    //Configure baud rate 9600
}
void loop(){
val = analogRead(0);                     // Read voltage value ranging from 0 -1023
Serial.println(val);   

if(val<900){   
  digitalWrite (LED,LOW);
  digitalWrite (LED2,LOW);  
digitalWrite(LED,LOW);
}else if(val<1000){
  digitalWrite(LED,LOW);
  digitalWrite(LED2,HIGH);
}else{
  digitalWrite (LED, HIGH);
  digitalWrite (LED2, LOW);
}

delay(10);                                      // delay for 10ms
}
