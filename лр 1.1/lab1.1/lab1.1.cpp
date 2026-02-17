#include "Product.h"
#include <iostream>
#include "Windows.h"

using namespace std;

Product makeProduct(int f, double s)
{
    Product p;

    if (!p.Init(f, s))
        cout << "Помилка!" << endl;

    return p;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Product p;

    p.Read();
    p.Display();
    cout << "Загальна к-ть калорій = " << p.power() << endl << endl;

    int f;
    double s;

    cout << "Введіть дані про продукт:" << endl;
    cout << "Калорійність на 100г = "; cin >> f;
    cout << "Маса(кг) = "; cin >> s;

    p = makeProduct(f, s);
    p.Display();
    cout << "Загальна к-ть калорій = " << p.power() << endl;

    cin.get();
    return 0;
}
