/*
Analog Sound Emit Sensor

Hardware requirment
    Arduino (Uno, Nano, etc.)
    Sound Sensor Module (e.g., KY-038 or LM393 Sound Detection Module)
    Jumper Wires
    Breadboard (optional)
Sound Sensor Pinout:
    VCC → Connect to 5V on the Arduino.
    GND → Connect to GND on the Arduino.
    A0 (Analog Output) → Connect to an Analog Pin on Arduino (e.g., A0).
    D0 (Digital Output) → Connect to a Digital Pin on Arduino (e.g., Pin 8).
Using the Analog Output (For Sound Intensity):

You can use the analog output to read varying levels 
of sound intensity. Here’s an example code to read 
the analog output from the sound sensor and display 
the result in the Serial Monitor. 
*/

// Code Example (Analog Output):

const int soundPin = A0;  // Sound sensor connected to Analog Pin A0
int soundValue = 0;       // Variable to store the sound level

void setup() {
  Serial.begin(9600);  // Initialize Serial Monitor
}

void loop() {
  soundValue = analogRead(soundPin);  // Read the analog value from the sound sensor
  Serial.print("Sound level: ");
  Serial.println(soundValue);  // Print the sound level value to the Serial Monitor

  delay(100);  // Short delay to make the output readable
}


