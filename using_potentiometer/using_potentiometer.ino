#define led_pin 11
#define power_pin A0
void setup() {
  Serial.begin(9600);
 pinMode(led_pin,OUTPUT);
 pinMode(power_pin,INPUT);
}
void loop() {
  int value = analogRead(power_pin);
  Serial.println("Analog value");
 int mapvalue = map(value,0,1023,0,255);
 Serial.println(value);
 Serial.println(mapvalue);
 analogWrite(led_pin,mapvalue);
}
