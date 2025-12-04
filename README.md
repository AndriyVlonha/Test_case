![Language](https://img.shields.io/badge/language-C%2B%2B17-blue)
![License](https://img.shields.io/badge/license-All%20rights%20reserved-red)
![IDE](https://img.shields.io/badge/IDE-VS%20Code-007ACC?logo=visualstudiocode&logoColor=white)
![OS](https://img.shields.io/badge/OS-Windows%2011-informational?logo=windows&logoColor=white)
![Report](https://img.shields.io/badge/report-JSON-orange?logo=json&logoColor=white)
![Tests](https://img.shields.io/badge/tests-20%2F20%20passed-success)
![Lab](https://img.shields.io/badge/type-лабораторна%20робота-blueviolet)
![Special](https://img.shields.io/badge/special_for-Юрія%20Віталійовича%20Луцюка-yellow)
![Deadline](https://img.shields.io/badge/deadline-survived-lightgrey)
![Author](https://img.shields.io/badge/made_by-WESTERN-black)
![Compiler](https://img.shields.io/badge/compiler-g%2B%2B%20(MSYS2)-brightgreen)
![Subject](https://img.shields.io/badge/subject-OOP-brightgreen)
![Status](https://img.shields.io/badge/status-completed-success)
![Country](https://img.shields.io/badge/made_in-Ukraine-0057b7?labelColor=ffd700)
![Style](https://img.shields.io/badge/style-Chill%20TEST%20CODE-9cf)


## 0. Скріншоти

### 0.1 Компіляція через MSYS2 UCRT64

> Компіляція проєкту за допомогою g++ у середовищі MSYS2 UCRT64.

![Компіляція через MSYS2 UCRT64](screenshots/Compile.png)

---

### 0.2 Запуск тестів у терміналі

> Запуск виконуваного файлу tests та вивід JSON у консоль.

![Запуск тестів у терміналі](screenshots/terminal_tests.png)

---

### 0.3 Файл JSON-звіту

> Перегляд сформованого файлу report.json з результатами тестів.

![Файл JSON-звіту](screenshots/json_file.png)

---

## 1. Загальна інформація
**ЛАБОРАТОРНА РОБОТА СПЕЦІАЛЬНО ДЛЯ В. А. В.**

 За тиждень до кінця НАВЧАЛЬНОГО РОКУ!

**МОВА ПРОГРАМУВАННЯ: C++ (17 року)**

ЗБЕРІГАННЯ РЕЗУЛЬТАТІВ: **JSON**

ТЕМА: **ЮНІТ ТЕСТИ, АБСТРАКТНІ КЛАСИ. СПАДКУВАННЯ. ІНКАПСУЛЯЦІЯ.**

СЕРЕДОВИЩЕ ЯКЕ ВИКОРИСТОВУВАЛОСЯ: **VS Code + MSYS2 (g++)**

## 2. Постановка задачі (ВІД Ю. В. Л.) 

Реалізувати консольний застосунок, який:

1. Містить **1 абстрактний клас**.
2. Містить **1 клас-нащадок**.
3. У класі-нащадку є:
   - **2 публічні поля**
   - **1 приватне поле**
4. Створює **6 екземплярів** класу-нащадка.
5. Виконує **20 юніт-тестів** (перевірки коректності роботи методів).
6. Формує **звіт у форматі JSON** про результати тестів.
---

## 3. Структура проєкту
```text
lab/
  Shape.h          — абстрактний клас Shape
  Rectangle.h      — оголошення класу Rectangle (нащадок Shape)
  Rectangle.cpp    — реалізація методів класу Rectangle
  TestResult.h     — структура для збереження результатів тестів
  main.cpp         — запуск програми, 6 екземплярів, 20 тестів, JSON-вивід
  tests.exe        — скомпільований виконуваний файл
  report.json      — збережений JSON-звіт (результат роботи програми)
  screenshots/     — скріншоти для звіту
  ```
  ---

## 4. Опис класів
`Абстрактний клас - Shape.h :
оголошує інтерфейс для фігур:
area() — площа
perimeter() — периметр`

`Клас нащадок - Rectangle.h
Зберігає ім'я прямокутника (name, private).
Зберігає розміри (width, height, public).
Реалізує:
area() — width * height
perimeter() — 2 * (width + height)
isSquare() — перевірка, чи є прямокутник квадратом.`

`TestResult :
береження:
назви тесту
статусу (passed / не пройшов)
текстового повідомлення`

## 5. Юніт тести
- зроблені в файлі (MAIN.CPP) (Не було умови СТАВИТИ юніт тести в інший файл...)
ЧВ
## 6. Формування JSON-звіту

У кінці роботи програми викликається функція: `printJsonReport` (А ЯКЩО точніше!! `void printJsonReport(const std::vector<TestResult>& results);`)

вона виводить потік stdout JSON в такий вигляд:
```json
{
  "total": 20,
  "passed": 20,
  "failed": 0,
  "tests": [
    { "name": "Area_2x3", "passed": true, "message": "area == 6.0" },
  ]
}
```
і т.п
**JSON** можна зберегти у файл: (там де ми компілимо):

`./tests > report.json`

## 7. Компіляція та запуск

## 7.1. Через MSYS2 (UCRT64)

```bash
cd /c/"ШЛЯХ ДО ПАПКИ!!!" (Замість C:/ ТУТ ЧОМУСЬ /c/!!)

g++ -std=c++17 main.cpp Rectangle.cpp -o tests 

далі:
./tests
```

## 7.2. Збереження звіту в файл
`./tests > report.json` && АБО `./tests | tee report.json `(ТАК НАВІТЬ КРАЩЕ)

## 8. ВМІСТ РЕЗУЛЬТАТІВ ТЕСТІВ (report.json):
```json
{
  "total": 20,
  "passed": 20,
  "failed": 0,
  "tests": [
    {"name": "Area_2x3", "passed": true, "message": "area == 6.0"},
    {"name": "Perimeter_2x3", "passed": true, "message": "perimeter == 10.0"},
    {"name": "Area_square_5x5", "passed": true, "message": "area == 25.0"},
    {"name": "IsSquare_true_for_5x5", "passed": true, "message": "isSquare() == true"},
    {"name": "IsSquare_false_for_2x3", "passed": true, "message": "isSquare() == false"},
    {"name": "Name_initial_A", "passed": true, "message": "name == \"A\""},
    {"name": "Name_after_setter", "passed": true, "message": "name == \"A1\""},
    {"name": "Width_public_mutable", "passed": true, "message": "width == 8"},
    {"name": "Height_public_mutable", "passed": true, "message": "height == 9"},
    {"name": "Area_zero_width", "passed": true, "message": "area == 0.0"},
    {"name": "Area_negative_height", "passed": true, "message": "area is negative as expected"},
    {"name": "Rectangle_is_Shape", "passed": true, "message": "r1 can be treated as Shape"},
    {"name": "Six_instances_created", "passed": true, "message": "array length == 6"},
    {"name": "All_instances_non_null", "passed": true, "message": "all instances non-null"},
    {"name": "Different_instances_not_equal", "passed": true, "message": "r1 and r2 are different objects"},
    {"name": "Perimeter_square_4x4", "passed": true, "message": "perimeter == 16.0"},
    {"name": "Area_large_rectangle", "passed": true, "message": "area == 20000.0"},
    {"name": "IsSquare_true_after_resize", "passed": true, "message": "isSquare() == true after resize"},
    {"name": "Public_fields_accessible", "passed": true, "message": "public fields accessible and equal to 4"},
    {"name": "Area_and_perimeter_consistent", "passed": true, "message": "perimeter matches 4 * sqrt(area) for square"}
  ]
}
```

## АВТОР
ЗРОБЛЕНО АВТОРОМ: **ВЛОНГА АНДРІЙ ВОЛОДИМИРОВИЧ**, ПСЕВДОНІМ "`WESTERN`"
**GMAIL**: vlonha.andrii.clg@chnu.edu.ua

## Ліцензія

Copyright (c) 2025 Andriy Vlonha  
**All rights reserved.**
