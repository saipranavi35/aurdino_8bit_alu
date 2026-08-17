int buttonAdd = 2;
int buttonSub = 3;
int buttonAnd = 4;
int buttonOr  = 5;
int buttonXor = 6;
int buttonNot = 7;
int buttonShl = 8;
int buttonShr = 9;

int potA = A0;
int potB = A1;

int A, B, result;
String operation;

void setup() {
  Serial.begin(9600);
  pinMode(buttonAdd, INPUT_PULLUP);
  pinMode(buttonSub, INPUT_PULLUP);
  pinMode(buttonAnd, INPUT_PULLUP);
  pinMode(buttonOr, INPUT_PULLUP);
  pinMode(buttonXor, INPUT_PULLUP);
  pinMode(buttonNot, INPUT_PULLUP);
  pinMode(buttonShl, INPUT_PULLUP);
  pinMode(buttonShr, INPUT_PULLUP);
}

void loop() {
  A = analogRead(potA) / 4;
  B = analogRead(potB) / 4;
  result = 0;
  operation = "None";

  if (digitalRead(buttonAdd) == LOW) {
    result = A + B;
    operation = "ADD";
  } else if (digitalRead(buttonSub) == LOW) {
    result = A - B;
    operation = "SUB";
  } else if (digitalRead(buttonAnd) == LOW) {
    result = A & B;
    operation = "AND";
  } else if (digitalRead(buttonOr) == LOW) {
    result = A | B;
    operation = "OR";
  } else if (digitalRead(buttonXor) == LOW) {
    result = A ^ B;
    operation = "XOR";
  } else if (digitalRead(buttonNot) == LOW) {
    result = ~A;
    operation = "NOT A";
  } else if (digitalRead(buttonShl) == LOW) {
    result = A << 1;
    operation = "SHL A";
  } else if (digitalRead(buttonShr) == LOW) {
    result = A >> 1;
    operation = "SHR A";
  }

  Serial.print("A: ");
  Serial.print(A);
  Serial.print(" | B: "); 
  Serial.print(B);
  Serial.print(" | OP: ");
  Serial.print(operation);
  Serial.print(" | RESULT: ");
  Serial.println(result);

  delay(300);
}
