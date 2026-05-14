#include <iostream>
#include <string>
#include "Pair.h"
#include "Complex.h"

using namespace std;
class PairNormalSize
{
private:
    double first;
    double second;
};

class ComplexNormalSize
{
private:
    PairNormalSize number;
};

#pragma pack(push, 1)
class PairPackedSize
{
private:
    double first;
    double second;
};

class ComplexPackedSize
{
private:
    PairPackedSize number;
};
#pragma pack(pop)

int main()
{
    cout << "===== SIZES OF CLASSES =====" << endl;
    cout << "Size of Pair without #pragma pack(1): " << sizeof(PairNormalSize) << endl;
    cout << "Size of Complex without #pragma pack(1): " << sizeof(ComplexNormalSize) << endl;
    cout << "Size of Pair with #pragma pack(1): " << sizeof(PairPackedSize) << endl;
    cout << "Size of Complex with #pragma pack(1): " << sizeof(ComplexPackedSize) << endl;

    cout << "\n===== CLASS Pair =====" << endl;

    Pair p1;
    Pair p2(2.5, 3.5);
    Pair p3(p2);

    cout << "p1 (default constructor): " << p1 << endl;
    cout << "p2 (init constructor): " << p2 << endl;
    cout << "p3 (copy constructor): " << p3 << endl;

    cout << "\nEnter p1:" << endl;
    cin >> p1;

    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;

    Pair pSum = p1 + p2;
    cout << "p1 + p2 = " << pSum << endl;

    cout << "Product of fields of p1 = " << p1.MultiplyFields() << endl;

    cout << "\nPrefix ++p1: " << ++p1 << endl;
    cout << "After prefix increment p1: " << p1 << endl;

    cout << "Postfix p1++: " << p1++ << endl;
    cout << "After postfix increment p1: " << p1 << endl;

    cout << "Prefix --p1: " << --p1 << endl;
    cout << "After prefix decrement p1: " << p1 << endl;

    cout << "Postfix p1--: " << p1-- << endl;
    cout << "After postfix decrement p1: " << p1 << endl;

    string pairStr = (string)p1;
    cout << "Pair as string: " << pairStr << endl;

    cout << "\n===== ARRAY OF Pair OBJECTS =====" << endl;
    Pair pairArray[3] = { Pair(1, 2), Pair(3, 4), Pair(5, 6) };
    for (int i = 0; i < 3; i++)
    {
        cout << "pairArray[" << i << "] = " << pairArray[i] << endl;
    }

    cout << "\n===== CLASS Complex =====" << endl;

    Complex c1;
    Complex c2(2, 3);
    Complex c3(c2);

    cout << "c1 (default constructor): " << c1 << endl;
    cout << "c2 (init constructor): " << c2 << endl;
    cout << "c3 (copy constructor): " << c3 << endl;

    cout << "\nEnter c1:" << endl;
    cin >> c1;

    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;

    Complex cMul = c1 * c2;
    Complex cSub = c1 - c2;

    cout << "c1 * c2 = " << cMul << endl;
    cout << "c1 - c2 = " << cSub << endl;

    cout << "\nPrefix ++c1: " << ++c1 << endl;
    cout << "After prefix increment c1: " << c1 << endl;

    cout << "Postfix c1++: " << c1++ << endl;
    cout << "After postfix increment c1: " << c1 << endl;

    cout << "Prefix --c1: " << --c1 << endl;
    cout << "After prefix decrement c1: " << c1 << endl;

    cout << "Postfix c1--: " << c1-- << endl;
    cout << "After postfix decrement c1: " << c1 << endl;

    string complexStr = (string)c1;
    cout << "Complex as string: " << complexStr << endl;

    cout << "\n===== ARRAY OF Complex OBJECTS =====" << endl;
    Complex complexArray[3] = { Complex(1, 1), Complex(2, -3), Complex(4, 5) };
    for (int i = 0; i < 3; i++)
    {
        cout << "complexArray[" << i << "] = " << complexArray[i] << endl;
    }

    return 0;
}