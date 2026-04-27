#include <iostream>
#include <clocale>
#include "Object.h"
#include "Pair.h"
#include "Ellipse.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "ukr");
    cout << "=== Тестування лічильника Object ===" << endl;
    cout << "Початково створено об'єктів: " << Object::getCount() << endl;

    {
        cout << "\n=== Робота з класом Pair ===" << endl;
        Pair p1(3.5, 2.0); // Конструктор з параметрами (через сетери)
        cout << "p1 створено: " << p1 << endl;
        cout << "Добуток полів p1: " << p1.product() << endl;

        p1++; // Постфіксний інкремент
        cout << "p1 після постфіксного інкременту: " << p1 << endl;

        cout << "Створено об'єктів: " << Object::getCount() << endl;

        cout << "\n=== Робота з класом Ellipse ===" << endl;
        Ellipse e1; // Конструктор за замовчуванням
        cout << "Введення даних для Ellipse (звертається до сетерів):" << endl;
        cin >> e1; // Ввід через сетери

        cout << "\nРезультат виводу Ellipse (звертається до string):" << endl;
        cout << e1 << endl;

        Ellipse e2 = e1; // Конструктор копіювання
        cout << "Копія e2: " << e2 << endl;

        --e2; // Префіксний декремент
        cout << "e2 після префіксного декременту: " << e2 << endl;

        cout << "Створено об'єктів: " << Object::getCount() << endl;
    } // Тут спрацюють деструктори для p1, e1, e2

    cout << "\nОб'єкти вийшли з області видимості та видалені." << endl;
    cout << "Залишилось об'єктів: " << Object::getCount() << endl;

    return 0;
}