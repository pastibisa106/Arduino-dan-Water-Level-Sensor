void setup () {
  Serial.begin (9600);
}

void loop() {
  int value = analogRead(A0); //Membaca nilai analog
  Serial.print("Nilai Analog: "); //Menampilkan nilai analog pada serial monitor
  Serial.print(value); //membaca nilai Value
  Serial.print(" | ");
  if (value > 250) { //Jika nilai analog lebih dari 500 maka level air tinggi
    Serial.println("Level air tinggi");
  }
  else {
    Serial.println("Level air rendah"); //jika nilai analog kurang dari 500 maka level air rendah
  }
  delay(200);
}
