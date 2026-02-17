#include "Product.h"
#include <iostream>

using namespace std;

bool Product::SetFirst(int value)
{
    if (value > 0)
    {
        first = value;
        return true;
    }
    else
    {
        first = 0;
        return false;
    }
}

bool Product::SetSecond(double value)
{
    if (value > 0)
    {
        second = value;
        return true;
    }
    else
    {
        second = 0;
        return false;
    }
}

bool Product::Init(int f, double s)
{
    return SetFirst(f) && SetSecond(s);
}

void Product::Read()
{
    int f;
    double s;

    do
    {
        cout << "Введіть дані про продукт:" << endl;
        cout << "Калорійність на 100г = "; cin >> f;
        cout << "Маса(кг) = "; cin >> s;

    } while (!Init(f, s));
}

void Product::Display() const
{
    cout << endl;
    cout << "Калорійність 100г = " << first << endl;
    cout << "Маса(кг) = " << second << endl;
}

double Product::power() const
{
    return first * (second * 1000) / 100;
}
