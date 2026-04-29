#pragma once
#include "Pair.h"

class Fraction : public Pair {
public:
    // Конструктори
    Fraction();
    Fraction(int whole, int frac);
    Fraction(const Fraction& f);

    // Операції
    Fraction& operator=(const Fraction& f);

    bool operator>(const Fraction& f) const;
    bool operator<(const Fraction& f) const;
    bool operator==(const Fraction& f) const;

    // ввод/вивід
    friend ostream& operator<<(ostream& os, const Fraction& f);
    friend istream& operator>>(istream& is, Fraction& f);

    operator string() const;
};