#pragma once
#include <iostream>
#include <string>

using namespace std;

class Pair
{
private:
    double first;
    double second;

public:
    Pair();
    Pair(double first, double second);
    Pair(const Pair& other);

    ~Pair();

    double GetFirst() const;
    double GetSecond() const;

    void SetFirst(double value);
    void SetSecond(double value);

    void Init(double first, double second);
    void Read();
    void Display() const;
    string toString() const;

    double MultiplyFields() const;

    Pair& operator=(const Pair& other);

    Pair& operator++();
    Pair operator++(int);

    Pair& operator--();
    Pair operator--(int);

    operator string() const;

    friend Pair operator+(const Pair& a, const Pair& b);
    friend ostream& operator<<(ostream& out, const Pair& p);
    friend istream& operator>>(istream& in, Pair& p);
};

