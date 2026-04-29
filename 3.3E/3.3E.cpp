#include <iostream>
#include "Fraction.h"
using namespace std;

int main() {
    cout << "Objects count: " << Object::getCount() << endl;

    Fraction f1, f2;

    cin >> f1;
    cin >> f2;

    cout << "f1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl;

    if (f1 > f2)
        cout << "f1 > f2\n";
    else if (f1 < f2)
        cout << "f1 < f2\n";
    else
        cout << "f1 == f2\n";

    cout << "\nIncrement f1:\n";
    cout << ++f1 << endl;

    cout << "\nString conversion:\n";
    string s = (string)f1;
    cout << s << endl;

    cout << "\nSize without pack: " << sizeof(Fraction) << endl;

#pragma pack(push, 1)
    cout << "Size with pack(1): " << sizeof(Fraction) << endl;
#pragma pack(pop)

    cout << "\nObjects count: " << Object::getCount() << endl;

    return 0;
}