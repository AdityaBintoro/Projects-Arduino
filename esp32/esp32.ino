#include <WiFi.h>
#include <WebServer.h>

WebServer server(80);
const char* ssid = "DC Robotic School";
const char* password = "DC123456";


const int espled =2;
const int ledPin1 = 4;
const int ledPin2 = 5 ;
const int ledPin3 = 19;
const int ledPin4 = 15;

bool SatuLedState= false;
bool DuaLedState = false;
bool TigaLedState = false;
bool EmpatLedState = false;

//Untuk LED
void setup() {
  pinMode(ledPin1,OUTPUT);
  pinMode(ledPin2,OUTPUT);
  pinMode(ledPin3,OUTPUT);
  pinMode(ledPin4,OUTPUT);
  pinMode(espled, OUTPUT);
  
  Serial.begin(9600);
  WiFi.begin(ssid, password);
  Serial.print("connect Gunawan");

  while(WiFi.status() != WL_CONNECTED){
    digitalWrite(espled, LOW);
    delay(1000);
    Serial.print(".");
  }
  digitalWrite(espled,HIGH);
  Serial.println("");
  Serial.println("connect to wifi");
  Serial.println(WiFi.localIP());

// API metode GET
  server.on("/Satu", HTTP_GET, getLedSatu);
  server.on("/Dua", HTTP_GET, getLedDua);
  server.on("/Tiga",HTTP_GET, getLedTiga);
  server.on("/Empat",HTTP_GET, getLedEmpat);

//API metode POST
  server.on("/Satu", HTTP_POST, setLedSatu);
  server.on("/Dua", HTTP_POST, setLedDua);
  server.on("/Tiga",HTTP_POST, setLedTiga);
  server.on("/Empat",HTTP_POST, setLedEmpat);
   server.on("/AllOn", HTTP_POST, AllON);
  server.on("/AllOff", HTTP_POST, AllOFF);
  
  server.begin();
  Serial.println("Server mulai");
}

void loop() {
 server.handleClient();

}

// mengeset semua lampu 
void setLedSatu(){
  SatuLedState= !SatuLedState;
  digitalWrite(ledPin1, SatuLedState ? HIGH : LOW);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",SatuLedState ? "ON" : "OFF" );
}

void setLedDua(){
  DuaLedState= !DuaLedState;
  digitalWrite(ledPin2, DuaLedState ? HIGH : LOW);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",DuaLedState ? "ON" : "OFF" );
}

void setLedTiga(){
  TigaLedState= !TigaLedState;
  digitalWrite(ledPin3, TigaLedState ? HIGH : LOW);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",TigaLedState ? "ON" : "OFF" );
}
void setLedEmpat(){
  EmpatLedState= !EmpatLedState;
  digitalWrite(ledPin4, EmpatLedState ? HIGH : LOW);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",EmpatLedState ? "ON" : "OFF" );
}
void AllON() {
  SatuLedState = DuaLedState = TigaLedState = EmpatLedState = true;
  digitalWrite(ledPin1, HIGH);
  digitalWrite(ledPin2, HIGH);
  digitalWrite(ledPin3, HIGH);
  digitalWrite(ledPin4, HIGH);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain", "ALL ON");
}
void AllOFF() {
  SatuLedState = DuaLedState = TigaLedState = EmpatLedState = false;
  digitalWrite(ledPin1, LOW);
  digitalWrite(ledPin2, LOW);
  digitalWrite(ledPin3, LOW);
  digitalWrite(ledPin4, LOW);
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain", "ALL OFF");
}
// akhir pengesetan semua lampu

// gett semua lampu dari pengesetan
void getLedSatu(){
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",SatuLedState ? "ON" : "OFF" );
}

void getLedDua(){
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",DuaLedState ? "ON" : "OFF" );
}
void getLedTiga(){
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",TigaLedState ? "ON" : "OFF" );
}
void getLedEmpat(){
  server.sendHeader("Access-Control-Allow-Origin", "*");
  server.send(200, "text/plain",EmpatLedState ? "ON" : "OFF" );
}
// akhir gett semua lampu

// akhir Led

