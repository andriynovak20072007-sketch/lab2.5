#include "Pair.h"
#include <sstream>

Pair::Pair()
{
    first = 0.0;
    second = 0.0;
}

Pair::Pair(double first, double second)
{
    Init(first, second);
}

Pair::Pair(const Pair& other)
{
    first = other.first;
    second = other.second;
}

Pair::~Pair()
{
}

double Pair::GetFirst() const
{
    return first;
}

double Pair::GetSecond() const
{
    return second;
}

void Pair::SetFirst(double value)
{
    first = value;
}

void Pair::SetSecond(double value)
{
    second = value;
}

void Pair::Init(double first, double second)
{
    SetFirst(first);
    SetSecond(second);
}

void Pair::Read()
{
    double x, y;
    cout << "Enter first: ";
    cin >> x;
    cout << "Enter second: ";
    cin >> y;
    Init(x, y);
}

void Pair::Display() const
{
    cout << "(" << first << ", " << second << ")";
}

string Pair::toString() const
{
    stringstream sout;
    sout << "(" << first << ", " << second << ")";
    return sout.str();
}

double Pair::MultiplyFields() const
{
    return first * second;
}

Pair& Pair::operator=(const Pair& other)
{
    if (this != &other)
    {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Pair& Pair::operator++()
{
    ++first;
    ++second;
    return *this;
}

Pair Pair::operator++(int)
{
    Pair temp(*this);
    first++;
    second++;
    return temp;
}

Pair& Pair::operator--()
{
    --first;
    --second;
    return *this;
}

Pair Pair::operator--(int)
{
    Pair temp(*this);
    first--;
    second--;
    return temp;
}

Pair::operator string() const
{
    return toString();
}

Pair operator+(const Pair& a, const Pair& b)
{
    return Pair(a.first + b.first, a.second + b.second);
}

ostream& operator<<(ostream& out, const Pair& p)
{
    out << p.toString();
    return out;
}

istream& operator>>(istream& in, Pair& p)
{
    double x, y;
    cout << "Enter first: ";
    in >> x;
    cout << "Enter second: ";
    in >> y;
    p.Init(x, y);
    return in;
}