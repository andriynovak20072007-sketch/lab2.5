#pragma once
#include "Pair.h"

class Complex
{
private:
    Pair number;

public:
    Complex();
    Complex(double real, double imag);
    Complex(const Pair& p);
    Complex(const Complex& other);

    ~Complex();

    double GetReal() const;
    double GetImag() const;

    void SetReal(double value);
    void SetImag(double value);

    Pair GetPair() const;
    void SetPair(const Pair& p);

    void Init(double real, double imag);
    void Read();
    void Display() const;
    string toString() const;

    Complex& operator=(const Complex& other);

    Complex& operator++();
    Complex operator++(int);

    Complex& operator--();
    Complex operator--(int);

    operator string() const;

    friend Complex operator*(const Complex& a, const Complex& b);
    friend Complex operator-(const Complex& a, const Complex& b);

    friend ostream& operator<<(ostream& out, const Complex& c);
    friend istream& operator>>(istream& in, Complex& c);
};
