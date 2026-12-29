// =============================
// Smart Voice Controlled Home Automation
// =============================

char data;                // Character received from Bluetooth
int relay1 = 8;           // Relay for Light
int relay2 = 9;           // Relay for Fan
int buzzer = 7;           // Buzzer for Alert

void setup() {
  Serial.begin(9600);     // Start Bluetooth Communication
  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);
  pinMode(buzzer, OUTPUT);

  // Initialize all devices OFF
  digitalWrite(relay1, HIGH);
  digitalWrite(relay2, HIGH);
  digitalWrite(buzzer, LOW);

  Serial.println("System Ready: Awaiting Voice Commands...");
}

void loop() {
  if (Serial.available() > 0) {
    data = Serial.read();   // Read character from Bluetooth
    Serial.print("Received: ");
    Serial.println(data);

    // === Light Controls ===
    if (data == '1') {
      digitalWrite(relay1, LOW);
      Serial.println("Light ON");
    }
    else if (data == '2') {
      digitalWrite(relay1, HIGH);
      Serial.println("Light OFF");
    }

    // === Fan Controls ===
    else if (data == '3') {
      digitalWrite(relay2, LOW);
      Serial.println("Fan ON");
    }
    else if (data == '4') {
      digitalWrite(relay2, HIGH);
      Serial.println("Fan OFF");
    }

    // === Buzzer Control ===
    else if (data == '5') {
      digitalWrite(buzzer, HIGH);
      delay(500);
      digitalWrite(buzzer, LOW);
      Serial.println("Buzzer Beeped");
    }

    // === Emergency Stop ===
    else if (data == 'X' || data == 'x') {
      digitalWrite(relay1, HIGH);
      digitalWrite(relay2, HIGH);
      digitalWrite(buzzer, HIGH);
      delay(1000);
      digitalWrite(buzzer, LOW);
      Serial.println("Emergency Stop Triggered!");
    }
  }
}
