#include "Complex.h"
#include <sstream>

Complex::Complex() : number()
{
}

Complex::Complex(double real, double imag) : number(real, imag)
{
}

Complex::Complex(const Pair& p) : number(p)
{
}

Complex::Complex(const Complex& other) : number(other.number)
{
}

Complex::~Complex()
{
}

double Complex::GetReal() const
{
    return number.GetFirst();
}

double Complex::GetImag() const
{
    return number.GetSecond();
}

void Complex::SetReal(double value)
{
    number.SetFirst(value);
}

void Complex::SetImag(double value)
{
    number.SetSecond(value);
}

Pair Complex::GetPair() const
{
    return number;
}

void Complex::SetPair(const Pair& p)
{
    number = p;
}

void Complex::Init(double real, double imag)
{
    number.Init(real, imag);
}

void Complex::Read()
{
    double real, imag;
    cout << "Enter real part: ";
    cin >> real;
    cout << "Enter imaginary part: ";
    cin >> imag;
    Init(real, imag);
}

void Complex::Display() const
{
    cout << "(" << GetReal() << ", " << GetImag() << ")";
}

string Complex::toString() const
{
    stringstream sout;
    sout << GetReal();
    if (GetImag() >= 0)
        sout << " + " << GetImag() << "i";
    else
        sout << " - " << -GetImag() << "i";
    return sout.str();
}

Complex& Complex::operator=(const Complex& other)
{
    if (this != &other)
    {
        number = other.number;
    }
    return *this;
}

Complex& Complex::operator++()
{
    ++number;
    return *this;
}

Complex Complex::operator++(int)
{
    Complex temp(*this);
    number++;
    return temp;
}

Complex& Complex::operator--()
{
    --number;
    return *this;
}

Complex Complex::operator--(int)
{
    Complex temp(*this);
    number--;
    return temp;
}

Complex::operator string() const
{
    return toString();
}

Complex operator*(const Complex& a, const Complex& b)
{
    double real = a.GetReal() * b.GetReal() - a.GetImag() * b.GetImag();
    double imag = a.GetReal() * b.GetImag() + a.GetImag() * b.GetReal();
    return Complex(real, imag);
}

Complex operator-(const Complex& a, const Complex& b)
{
    return Complex(a.GetReal() - b.GetReal(), a.GetImag() - b.GetImag());
}

ostream& operator<<(ostream& out, const Complex& c)
{
    out << c.toString();
    return out;
}

istream& operator>>(istream& in, Complex& c)
{
    double real, imag;
    cout << "Enter real part: ";
    in >> real;
    cout << "Enter imaginary part: ";
    in >> imag;
    c.Init(real, imag);
    return in;
}