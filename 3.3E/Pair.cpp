#include "Pair.h"

// Конструктори
Pair::Pair() : first(0), second(0) {}
Pair::Pair(int f, int s) : first(f), second(s) {}
Pair::Pair(const Pair& p) : Object(p), first(p.first), second(p.second) {}

// Методи
void Pair::SetFirst(int f) { first = f; }
void Pair::SetSecond(int s) { second = s; }
int Pair::GetFirst() const { return first; }
int Pair::GetSecond() const { return second; }

// Присвоєння
Pair& Pair::operator=(const Pair& p) {
    if (this != &p) {
        first = p.first;
        second = p.second;
    }
    return *this;
}

// Порівняння
bool Pair::operator>(const Pair& p) const {
    return (first > p.first) || (first == p.first && second > p.second);
}

bool Pair::operator<(const Pair& p) const {
    return !(*this > p || *this == p);
}

bool Pair::operator==(const Pair& p) const {
    return first == p.first && second == p.second;
}

// Інкремент/декремент
Pair& Pair::operator++() {
    first++; second++;
    return *this;
}

Pair Pair::operator++(int) {
    Pair temp(*this);
    ++(*this);
    return temp;
}

Pair& Pair::operator--() {
    first--; second--;
    return *this;
}

Pair Pair::operator--(int) {
    Pair temp(*this);
    --(*this);
    return temp;
}

// Ввід/вивід
ostream& operator<<(ostream& os, const Pair& p) {
    os << "(" << p.first << ", " << p.second << ")";
    return os;
}

istream& operator>>(istream& is, Pair& p) {
    cout << "first = "; is >> p.first;
    cout << "second = "; is >> p.second;
    return is;
}

// string
Pair::operator string() const {
    return "Pair: " + to_string(first) + ", " + to_string(second);
}