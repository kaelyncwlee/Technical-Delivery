
int LED = 13;
unsigned long tepTimer ;
void setup(){    
pinMode(LED, OUTPUT);

Serial.begin(9600);
}

void loop(){
int val;
double data;
val=analogRead(0);
data = (double) val * (5/10.24);

if(data>27){ 
  digitalWrite(LED,HIGH);

} else {  
  digitalWrite(LED,LOW);
}

if(millis() - tepTimer > 50) 

tepTimer = millis();
Serial.print("temperature: ");
Serial.print(data);
Serial.print("C");
delay(100);
}
