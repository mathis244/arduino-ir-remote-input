#include <IRremote.h>
//#include <iostream>

#define IR_RECIEVE_PIN 11

//using namespace std;

String a[100];
void setup() {
  Serial.begin(9600);
  IrReceiver.begin(IR_RECIEVE_PIN);
  
  //a[69]="CH-";
  //a[70]="CH";
  a[9]="EQ";
  a[22]="0";
  //a[25]="100+";
  //a[13]="200+";
  a[12]="1";
  a[24]="2";
  a[94]="3";
  a[8]="4";
  a[28]="5";
  a[90]="6";
  a[66]="7";
  a[82]="8";
  a[74]="9";
  // put your setup code here, to run once:

}
String ans="123";
bool found = false;
void loop() {
  
  if(IrReceiver.decode()){
    IrReceiver.resume();
    int in=IrReceiver.decodedIRData.command;
    //Serial.println(IrReceiver.decodedIRData.command);
    if(in==9){
      ans="";
      found=true;
      //Serial.println("found");
    }
    else if((a[in]!="") && (ans.length()<4) && found ){
      if(ans.length() == 0 || !ans.endsWith(a[in])){
        ans+=a[in];
        //Serial.println(ans[ans.length()-1]);
        //a[in]!=ans[ans.length()-1]
      }
     
    }
    /*else{
      Serial.println("NO");
    }*/
    Serial.println(ans);
    

  }
  // put your main code here, to run repeatedly:

}
