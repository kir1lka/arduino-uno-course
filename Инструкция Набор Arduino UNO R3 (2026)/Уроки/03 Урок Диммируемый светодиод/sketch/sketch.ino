int led = 9;           // вывод светодиода 9
int brightness = 0;    // переменная, отвечающая за яркость
int fadeAmount = 5;    // переменная, которая задает скорость изменения яркости за цикл

// настройки:
void setup() {
  pinMode(led, OUTPUT); // назначим вывод 9 выходом
}

// основной цикл:
void loop() {
  analogWrite(led, brightness); // устанавливаем яркость светодиода на выводе 9

  brightness = brightness + fadeAmount; // изменяем значение яркости для следующего прохода цикла

  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount; // меняем направление изменения яркости
  }
  delay(30); // ждем 30 миллисекунд для наблюдения эффекта диммирования
}