#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN 10
#define RST_PIN 9

#define RED_LED 2
#define GREEN_LED 3

MFRC522 rfid(SS_PIN, RST_PIN);

// Example UID - replace with your own RFID card UID
byte authorizedUID[4] = {0xDE, 0xAD, 0xBE, 0xEF};

void setup() {
    Serial.begin(9600);
    SPI.begin();
    rfid.PCD_Init();

    pinMode(RED_LED, OUTPUT);
    pinMode(GREEN_LED, OUTPUT);

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, LOW);

    Serial.println("Scan your RFID card...");
}

void loop() {
    if (!rfid.PICC_IsNewCardPresent()) {
        return;
    }

    if (!rfid.PICC_ReadCardSerial()) {
        return;
    }

    bool authorized = (rfid.uid.size == 4);

    if (authorized) {
        for (byte i = 0; i < 4; i++) {
            if (rfid.uid.uidByte[i] != authorizedUID[i]) {
                authorized = false;
                break;
            }
        }
    }

    if (authorized) {
        Serial.println("ACCESS GRANTED");
        digitalWrite(GREEN_LED, HIGH);
    } else {
        Serial.println("ACCESS DENIED");
        digitalWrite(RED_LED, HIGH);
    }

    delay(2000);

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, LOW);

    rfid.PICC_HaltA();
    rfid.PCD_StopCrypto1();
}
