#include "Fraction.h"

Fraction::Fraction() : Pair() {}
Fraction::Fraction(int whole, int frac) : Pair(whole, frac) {}
Fraction::Fraction(const Fraction& f) : Pair(f) {}

Fraction& Fraction::operator=(const Fraction& f) {
    if (this != &f) {
        Pair::operator=(f);
    }
    return *this;
}

// Порівняння
bool Fraction::operator>(const Fraction& f) const {
    return Pair::operator>(f);
}

bool Fraction::operator<(const Fraction& f) const {
    return Pair::operator<(f);
}

bool Fraction::operator==(const Fraction& f) const {
    return Pair::operator==(f);
}

// Ввід/вивід
ostream& operator<<(ostream& os, const Fraction& f) {
    os << f.first << "." << f.second;
    return os;
}

istream& operator>>(istream& is, Fraction& f) {
    cout << "Whole part: "; is >> f.first;
    cout << "Fraction part: "; is >> f.second;
    return is;
}

// string
Fraction::operator string() const {
    return to_string(first) + "." + to_string(second);
}