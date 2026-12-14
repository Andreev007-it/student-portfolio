#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
#include <algorithm>

using namespace std;

void qest1() {
    cout << "\n Задание 1: Замена пробелов на табуляции \n";
    cout << "Введите строку: ";
    string s;
    getline(cin, s);

    for (char& c : s) {
        if (c == ' ') {
            c = '\t';
        }
    }

    cout << "Результат:\n" << s << endl;
}

void qest2() {
    cout << "\nЗадание 2: Подсчёт букв, цифр и остальных символов\n";
    cout << "Введите строку: ";
    string s;
    getline(cin, s);

    int letters = 0, digits = 0, others = 0;

    for (char c : s) {
        if (isalpha(static_cast<unsigned char>(c))) {
            letters++;
        }
        else if (isdigit(static_cast<unsigned char>(c))) {
            digits++;
        }
        else {
            others++;
        }
    }

    cout << "Букв: " << letters << endl;
    cout << "Цифр: " << digits << endl;
    cout << "Остальных символов: " << others << endl;
}

void qest3() {
    cout << "\nЗадание 3: Подсчёт количества слов\n";
    cout << "Введите предложение: ";
    string s;
    getline(cin, s);

    stringstream ss(s);
    string word;
    int count = 0;

    while (ss >> word) {
        count++;
    }

    cout << "Количество слов: " << count << endl;
}

void qest4() {
    cout << "\n Задание 4: Проверка на палиндром\n";
    cout << "Введите строку: ";
    string s;
    getline(cin, s);

    string cleaned;
    for (char c : s) {
        if (isalnum(static_cast<unsigned char>(c))) {
            cleaned += tolower(static_cast<unsigned char>(c));
        }
    }

    string reversed = cleaned;
    reverse(reversed.begin(), reversed.end());

    if (cleaned == reversed && !cleaned.empty()) {
        cout << "Строка является палиндромом." << endl;
    }
    else {
        cout << "Строка не является палиндромом." << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Ru"); 

    int choice;

    do {
        cout << "1. Заменить пробелы на табуляции\n";
        cout << "2. Подсчитать буквы, цифры и остальные символы\n";
        cout << "3. Подсчитать количество слов в предложении\n";
        cout << "4. Проверить, является ли строка палиндромом\n";
        cout << "0. Выход\n";
        cout << "Выберите задание: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: qest1(); break;
        case 2: qest2(); break;
        case 3: qest3(); break;
        case 4: qest4(); break;
        case 0: cout << "Выход из программы.\n"; break;
        default: cout << "Неверный выбор. Попробуйте снова.\n";
        }

    } while (choice != 0);

    return 0;
}