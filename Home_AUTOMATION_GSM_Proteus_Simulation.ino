// #include <LiquidCrystal.h>
// LiquidCrystal lcd(2, 3, 4, 5, 6,7);
// const int fan_pin = 8;
// const int bulb_pin = 9;
// const int buzzer = 10;
// String gsm_read = "";
// void RecieveMessage();

// void setup()
// {
//   Serial.begin(9600);
//   pinMode(fan_pin, OUTPUT);
//   pinMode(bulb_pin, OUTPUT);
//   pinMode(buzzer, OUTPUT);
//   Serial.println("In Setup ...");
//   delay(100);
//   lcd.begin(16, 2);
//   lcd.print("GSM Base");
//   lcd.setCursor(0,2);
//   lcd.print("Home Automation");
//   delay(1000);
//   RecieveMessage();
// }

// void loop()
// {
//    lcd.clear();
//    lcd.print("Waiting for ");
//    lcd.setCursor(0,2);
//    lcd.print("command");
//    delay(100);
//     while (Serial.available() > 0)
//     {
//       gsm_read= Serial.readString();
//       gsm_read.remove(gsm_read.length()-1);
//       if(gsm_read == "FAN_ON")
//       {
//           lcd.clear();
//           lcd.print("motor On");
//           delay(100);
//            digitalWrite(fan_pin, HIGH); 
//           delay(100);
//       }
//       else if(gsm_read == "FAN_OFF")
//       {
//           lcd.clear();
//           lcd.print("motor OFF");
//           delay(100);
//           digitalWrite(fan_pin, LOW); 
//           delay(100);
//       }
//       else if(gsm_read == "BULB_ON")
//       {
//           lcd.clear();
//           lcd.print("BULB ON");
//           delay(100);
//           digitalWrite(bulb_pin, HIGH); 
//           delay(100);
//       }
//       else if(gsm_read == "BULB_OFF")
//       {
//           lcd.clear();
//           lcd.print("BULB OFF");
//           delay(100);
//           digitalWrite(bulb_pin, LOW); 
//           delay(100);
//       }
//       else
//       {
//         lcd.clear();
//         lcd.print("wrong password");
//         delay(100);
//         digitalWrite(buzzer, HIGH); 
//         delay(500);
//         digitalWrite(buzzer, LOW); 
//         delay(100);
//       }
//     }
// }


// void RecieveMessage()
// {
//   Serial.println("AT+CMGF=1");
//   delay(1000);
//   Serial.println("AT+CNMI = 2,2,0,0,0");
//   delay(1000);
// }

















#include <LiquidCrystal.h>
LiquidCrystal lcd(2, 3, 4, 5, 6, 7);
const int fan_pin = 8;
const int bulb_pin = 9;
const int buzzer = 10;
String gsm_read = "";
void RecieveMessage();

void setup()
{
  Serial.begin(9600);
  pinMode(fan_pin, OUTPUT);
  pinMode(bulb_pin, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.println("In Setup ...");
  delay(100);
  lcd.begin(16, 2);
  lcd.print("GSM Base");
  lcd.setCursor(0, 1);           // fixed: row 1, not 2 (16x2 LCD only has rows 0,1)
  lcd.print("Home Automation");
  delay(1000);
  RecieveMessage();
}

void loop()
{
  lcd.clear();
  lcd.print("Waiting for");
  lcd.setCursor(0, 1);           // fixed
  lcd.print("command");
  delay(100);

  while (Serial.available() > 0)
  {
    gsm_read = Serial.readString();
    gsm_read.trim();             // safely strips \n, \r, spaces (no underflow risk)

    if (gsm_read.length() == 0) continue;

    int cmd = gsm_read.toInt();  // "2" -> 2, "0" -> 0, "FAN_ON" -> 0 too (see note below)

    // --- Numeric commands ---
    if (gsm_read == "0" || (cmd == 0 && gsm_read == "0"))
    {
      lcd.clear();
      lcd.print("Command 0");
      delay(100);
      // put whatever action you want "0" to trigger here
    }
    else if (cmd == 1)
    {
      lcd.clear();
      lcd.print("Fan ON");
      digitalWrite(fan_pin, HIGH);
    }
    else if (cmd == 2)
    {
      lcd.clear();
      lcd.print("Fan OFF");
      digitalWrite(fan_pin, LOW);
    }
    else if (cmd == 3)
    {
      lcd.clear();
      lcd.print("Bulb ON");
      digitalWrite(bulb_pin, HIGH);
    }
    else if (cmd == 4)
    {
      lcd.clear();
      lcd.print("Bulb OFF");
      digitalWrite(bulb_pin, LOW);
    }
    // --- Text commands (kept from your original) ---
    else if (gsm_read == "FAN_ON")
    {
      lcd.clear();
      lcd.print("motor On");
      digitalWrite(fan_pin, HIGH);
    }
    else if (gsm_read == "FAN_OFF")
    {
      lcd.clear();
      lcd.print("motor OFF");
      digitalWrite(fan_pin, LOW);
    }
    else if (gsm_read == "BULB_ON")
    {
      lcd.clear();
      lcd.print("BULB ON");
      digitalWrite(bulb_pin, HIGH);
    }
    else if (gsm_read == "BULB_OFF")
    {
      lcd.clear();
      lcd.print("BULB OFF");
      digitalWrite(bulb_pin, LOW);
    }
    else
    {
      lcd.clear();
      lcd.print("wrong password");
      digitalWrite(buzzer, HIGH);
      delay(500);
      digitalWrite(buzzer, LOW);
    }
    delay(100);
  }
}

void RecieveMessage()
{
  Serial.println("AT+CMGF=1");
  delay(1000);
  Serial.println("AT+CNMI=2,2,0,0,0");
  delay(1000);
}








#include<LiquidCrystal.h>
LiquidCrystal(2,3,4,5,6,7);
const pin fan_pin = ;
const pin bulb_pin = ;
const pin buzzer_pin = ;
String gsm_read = "";
void RecieveMessage();

void setup(){
  Serial.begin(9600);
  pinMode(fan_pin, OUTPUT);
  pinMode(bulb_pin, OUTPUT);
  pinMode(buzzer_pin,OUTPUT);
  Serial.begin("In Setup .....");
  delay(200);
  lcd.begin(16,2);
  lcd.print("GSM");
  lcd.cursor(0,1);
  lcd.print("Home Automation");
  delay(200);
  RecieveMessage();

}


void loop(){
  lcd.clear();
  lcd.print("Waiting for");
  lcd.setCursor(0,1);
  lcd.print("Command");
  delay(100);



  while (Serial.available()> 0) {
  gsm_read = Serial.readString();
  gsm_read.trim();
  if (gsm_read.length()==0) continue;
  int cmd = gsm_read.toInt();
  if (gsm_read == "0"|| (cmd == "0" && gsm_read == "0") ) {
  lcd.clear();
  lcd.print("Command 0");
  delay(400);

  }
  else if (gsm_read ==1) {
   lcd.clear();
   lcd.print("FAN ON ");
   digitalWrite(fan_pin, HIGH);
  }
  else if(gsm_read ==2){
    lcd.clear();
    lcd.print("FAN OFF");
    digitalWrite(fan_pin, LOW);

  }

else if(gsm_read == 3){
  lcd.clear();
  lcd.print("BULB ON");
  digitalWrite(bulb_pin, HIGH);
}
else if (gsm_read == 4) {
lcd.clear();
lcd.print("BULB OFF");
digitalWrite(bulb_pin, LOW);
}
else if (gsm_read== "FAN_ON") {
lcd.clear();
lcd.print("motor on");
digitalWrite(fan_pin, HIGH);
}
else if (gsm_read == "FAN OFF") {
lcd.clear();
lcd.print("motor off");
digitalWrite(fan_pin, LOW);
}

else if (gsm_read == "BULB ON") {
lcd.clear();
lcd.print("BULB ON");
digitalWrite(bulb_pin, HIGH);

}

else if (gsm_read == "BULB OFF") {
lcd.clear();
lcd.print("BULB OFF ");
digitalWrite(bulb_pin, LOW);
}
else {
lcd.clear();
lcd.print("wrong password");
digitalWrite(buzzer_pin, HIGH);
delay(800);
digitalWrite(bulb_pin, LOW);

}
delay(200);

  }
}
void RecieveMessage()
{
  Serial.print("AT+CMFG=1");
  delay(700);
  Serial.println("AT+CMNI = 2, 2, 0 , 0");
  delay(200);

}



