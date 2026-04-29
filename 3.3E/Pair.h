#pragma once
#include "Object.h"
#include <string>

class Pair : public Object {
protected:
    int first;
    int second;

public:
    // Конструктори
    Pair();
    Pair(int f, int s);
    Pair(const Pair& p);

    // Методи
    void SetFirst(int f);
    void SetSecond(int s);
    int GetFirst() const;
    int GetSecond() const;

    // Перевантаження
    Pair& operator=(const Pair& p);

    bool operator>(const Pair& p) const;
    bool operator<(const Pair& p) const;
    bool operator==(const Pair& p) const;

    // інкремент/декремент
    Pair& operator++();      // префікс
    Pair operator++(int);    // постфікс
    Pair& operator--();
    Pair operator--(int);

    // ввод/вивід
    friend ostream& operator<<(ostream& os, const Pair& p);
    friend istream& operator>>(istream& is, Pair& p);

    // перетворення в string
    operator string() const;
};