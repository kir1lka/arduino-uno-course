const int LED = 10; // вывод для подключения светодиода (D10)
const int Button = 2; // вход для подключения кнопки (D2)

void setup() {
  pinMode(LED, OUTPUT); // Конфигурируем вывод подключения светодиода как выход
  pinMode(Button, INPUT); // Конфигурируем вывод подключения кнопки как вход
}

void loop() {
  int buttonState = digitalRead(Button); // Считываем состояние кнопки
  if (buttonState) {
    digitalWrite(LED, HIGH); // Если кнопка нажата, включаем светодиод
  } else {
    digitalWrite(LED, LOW); // Если кнопка отжата, выключаем светодиод
  }
}
