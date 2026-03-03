#include "Fraction.h"
#include <iostream>

using namespace std;

int main()
{
    Fraction f1, f2;

    cout << "--- Chyslo 1 ---" << endl;
    f1.Read();

    cout << endl << "--- Chyslo 2 ---" << endl;
    f2.Read();

    cout << endl << "Rezultat:" << endl;
    cout << "f1 = "; f1.Display(); cout << endl;
    cout << "f2 = "; f2.Display(); cout << endl;

    cout << endl << "--- Porivnyannya ---" << endl;

    if (f1 > f2)  cout << "f1 bilshe za f2 (f1 > f2)" << endl;
    else if (f1 < f2)  cout << "f1 menshe za f2 (f1 < f2)" << endl;
    else if (f1 == f2) cout << "f1 dorivnyuye f2 (f1 == f2)" << endl;

    return 0;
}