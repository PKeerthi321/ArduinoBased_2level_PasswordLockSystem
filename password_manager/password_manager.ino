#include <Keypad.h>
#include <Servo.h>

#define TRIG 10
#define ECHO 11

#define GREEN_LED A0

Servo lockServo;

// PASSWORD
char password[] = "1234";
char input[5];
int index = 0;

// 4x4 KEYPAD
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};

// Row 3 and 4 exchanged fix
byte rowPins[ROWS] = {2,3,5,4};

byte colPins[COLS] = {6,7,8,9};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup()
{
  Serial.begin(9600);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  pinMode(GREEN_LED, OUTPUT);

  digitalWrite(GREEN_LED, LOW);

  lockServo.attach(12);

  // LOCK POSITION
  lockServo.write(0);

  Serial.println("ENTER PASSWORD");
}

void loop()
{
  char key = keypad.getKey();

  if(key)
  {
    Serial.print("*");

    input[index] = key;
    index++;

    // AFTER 4 DIGITS
    if(index == 4)
    {
      input[4] = '\0';

      // PASSWORD CHECK
      if(strcmp(input, password) == 0)
      {
        Serial.println("\nPASSWORD CORRECT");

        // WAIT BEFORE ULTRASONIC CHECK
        Serial.println("WAITING FOR VERIFICATION...");
        delay(3000);

        long distance = getDistance();

        Serial.print("Distance: ");
        Serial.print(distance);
        Serial.println(" cm");

        // USER DETECTED
        if(distance < 20)
        {
          Serial.println("ACCESS GRANTED");
          digitalWrite(GREEN_LED, HIGH);
          // OPEN LOCK
          lockServo.write(90);
          delay(3000);
          // CLOSE LOCK
          lockServo.write(0);
          digitalWrite(GREEN_LED, LOW);
        }
        else
        {
          Serial.println("USER NOT DETECTED");
        }
      }
      else
      {
        Serial.println("\nWRONG PASSWORD");
      }
      // RESET INPUT
      index = 0;
      Serial.println("\nENTER PASSWORD");
    }
  }
}

// ULTRASONIC FUNCTION
long getDistance()
{
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  long duration = pulseIn(ECHO, HIGH);

  long distance = duration * 0.034 / 2;

  return distance;
}
