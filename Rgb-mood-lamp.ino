int a = 9;
int b = 10;
int c =11;
void setup(){
  pinMode(a,OUTPUT);
  pinMode(b,OUTPUT);
  pinMode(c,OUTPUT);
}
void loop(){
  for (int i =0; i<=255;i++){
    analogWrite(a,255);
    analogWrite(b,i);
    analogWrite(c,0);
    delay(5);

  }
  for (int i =255; i>=0; i--){
    analogWrite(a,i);
    analogWrite(b,255);
    analogWrite(c,0);
    delay(5);

  }
  for (int i = 0; i<=255; i++){
    analogWrite(a,0);
    analogWrite(b,255);
    analogWrite(c,i);
    delay(5);
  }
  
  for (int i = 255; i>=0; i--){
    analogWrite(a,0);
    analogWrite(b,i);
    analogWrite(c,255);
    delay(5);

  }
  for (int i = 0; i<=255; i++){
    analogWrite(a,i);
    analogWrite(b,0);
    analogWrite(c,255);
    delay(5);
  }
  for (int i = 255; i>=0; i--){
    analogWrite(a,255);
    analogWrite(b,0);
    analogWrite(c,i);
    delay(5);

  }


}
