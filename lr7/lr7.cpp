#include <iostream>
#include <fstream>   // Для роботи з файлами 
#include <string>
#include <cctype>    // Для функції isdigit()
#include <Windows.h> // Для коректного відображення кирилиці

using namespace std;

int main() {
    // Налаштування кодування консолі (CP1251 для кирилиці)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string filename;
    cout << "Введіть назву файлу (наприклад, text.txt): ";
    getline(cin, filename);

    // Створення об'єкту ifstream для читання з файлу 
    ifstream inputFile(filename);

    // Перевірка на помилки відкриття файлу 
    if (!inputFile.is_open()) {
        cerr << "Помилка: Не вдалося відкрити файл '" << filename << "'." << endl;
        cerr << "Перевірте, чи існує файл та чи правильно вказана назва." << endl;
        return 1; // Повертаємо код помилки
    }

    char ch;
    int digitCount = 0;

    cout << "Аналіз файлу..." << endl;

    // Зчитування файлу посимвольно
    // isdigit перевіряє, чи є символ цифрою
    while (inputFile.get(ch)) {
        if (isdigit(static_cast<unsigned char>(ch))) {
            digitCount++;
        }
    }

    // Перевірка на помилки читання (не EOF)
    if (inputFile.bad()) {
        cerr << "Сталася помилка під час читання файлу." << endl;
        inputFile.close();
        return 1;
    }

    // Закриття файлу після роботи 
    inputFile.close();

    cout << "------------------------------------------------" << endl;
    cout << "Кількість цифрових символів у файлі: " << digitCount << endl;
    cout << "------------------------------------------------" << endl;

    return 0;
}