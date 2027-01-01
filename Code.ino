// C++ code
//
const int threshold = 500;
void setup()
{
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  pinMode(14, INPUT);
}

void loop()
{
 int LDRValue = analogRead(14);
  Serial.println(LDRValue);

  
  if(LDRValue > threshold){
    digitalWrite(9, 1);
  }
  else{
    digitalWrite(9,0);
  }
    delay(200);
}
