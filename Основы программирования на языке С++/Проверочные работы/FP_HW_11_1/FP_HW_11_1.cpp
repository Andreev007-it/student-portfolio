#include <iostream>
#include <clocale>

using namespace std;

double power(double base, int exp);
int sumRange(int a, int b);
void findPerfect(int start, int end);
void printCard(int rank, int suit);
bool isLucky(int num);

int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    do {
        cout << "======== Выберите номер задания ========\n";
        cout << "1 - Возведение числа в степень\n";
        cout << "2 - Сумма чисел из диапазона\n";
        cout << "3 - Поиск совершенных чисел в интервале\n";
        cout << "4 - Вывод игральной карты на экран\n";
        cout << "5 - Проверка счастливого числа\n";
        cout << "0. Выход\n";
        cout << "========== DevPulse ==========\n";
        cout << "Выберите номер задания: ";
        cin >> choice;
        cout << "\n";

        switch (choice) {
        case 1: {
            double a;
            int b;
            cout << "Введите основание степени: ";
            cin >> a;
            cout << "Введите показатель степени: ";
            cin >> b;
            cout << "Результат: " << power(a, b) << endl;
            break;
        }
        case 2: {
            int x, y;
            cout << "Введите первое число: ";
            cin >> x;
            cout << "Введите второе число: ";
            cin >> y;
            cout << "Сумма чисел в диапазоне: " << sumRange(x, y) << endl;
            break;
        }
        case 3: {
            int start, end;
            cout << "Введите начало интервала: ";
            cin >> start;
            cout << "Введите конец интервала: ";
            cin >> end;
            findPerfect(start, end);
            break;
        }
        case 4: {
            int rank, suit;
            cout << "Введите достоинство карты (6-10, 11-Валет, 12-Дама, 13-Король, 14-Туз): ";
            cin >> rank;
            cout << "Введите масть (1-Пики, 2-Трефы, 3-Бубны, 4-Червы): ";
            cin >> suit;
            printCard(rank, suit);
            break;
        }
        case 5: {
            int num;
            cout << "Введите шестизначное число: ";
            cin >> num;
            if (num < 100000 || num > 999999) {
                cout << "Ошибка! Число должно быть шестизначным." << endl;
            }
            else {
                if (isLucky(num)) {
                    cout << "Число " << num << " - счастливое!" << endl;
                }
                else {
                    cout << "Число " << num << " - обычное (не счастливое)." << endl;
                }
            }
            break;
        }
        case 0:
            cout << "Выход из программы..." << endl;
            break;
        default:
            cout << "Неверный пункт меню! Попробуйте снова." << endl;
        }
    } while (choice != 0);

    return 0;
}

double power(double base, int exp) {
    if (exp == 0) return 1;

    double res = 1;
    int absExp = exp;
    if (absExp < 0) {
        absExp = -absExp;
    }

    for (int i = 0; i < absExp; i++) {
        res *= base;
    }

    if (exp < 0) {
        return 1.0 / res;
    }
    return res;
}

int sumRange(int a, int b) {
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    int sum = 0;
    for (int i = a; i <= b; i++) {
        sum += i;
    }
    return sum;
}

void findPerfect(int start, int end) {
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    cout << "Совершенные числа: ";
    bool found = false;

    for (int i = start; i <= end; i++) {
        if (i <= 1) continue;

        int sumDiv = 0;
        for (int j = 1; j <= i / 2; j++) {
            if (i % j == 0) {
                sumDiv += j;
            }
        }

        if (sumDiv == i) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "в этом интервале не найдены";
    }
    cout << endl;
}

void printCard(int rank, int suit) {
    char r1 = ' ', r2 = ' ';
    switch (rank) {
    case 6:  r1 = '6'; break;
    case 7:  r1 = '7'; break;
    case 8:  r1 = '8'; break;
    case 9:  r1 = '9'; break;
    case 10: r1 = '1'; r2 = '0'; break;
    case 11: r1 = 'J'; break;
    case 12: r1 = 'Q'; break;
    case 13: r1 = 'K'; break;
    case 14: r1 = 'A'; break;
    default:
        cout << "Неверное достоинство карты!" << endl;
        return;
    }

    char s;
    switch (suit) {
    case 1: s = 'P'; break; 
    case 2: s = 'T'; break; 
    case 3: s = 'B'; break; 
    case 4: s = 'C'; break; 
    default:
        cout << "Неверная масть!" << endl;
        return;
    }

    cout << " ------- " << endl;
    cout << "|" << r1 << r2 << "     |" << endl;
    cout << "|       |" << endl;
    cout << "|   " << s << "   |" << endl;
    cout << "|       |" << endl;
    cout << "|     " << r1 << r2 << "|" << endl;
    cout << " ------- " << endl;
    cout << "(P - Пики, T - Трефы, B - Бубны, C - Червы)" << endl;
}

bool isLucky(int num) {
    int d1 = num / 100000;
    int d2 = (num / 10000) % 10;
    int d3 = (num / 1000) % 10;
    int d4 = (num / 100) % 10;
    int d5 = (num / 10) % 10;
    int d6 = num % 10;

    int sum1 = d1 + d2 + d3;
    int sum2 = d4 + d5 + d6;

    if (sum1 == sum2) {
        return true;
    }
    else {
        return false;
    }
}
