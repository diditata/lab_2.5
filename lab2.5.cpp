#include "Lorry.h"
#include <iostream>

using namespace std;

int main()
{
    Car c1;
    cin >> c1;
    cout << c1 << endl;

    Car c2("Volvo", 8, 400);
    cout << c2 << endl;

    c2++;
    cout << "After increment: " << c2 << endl;

    Car cars[2] = { c1, c2 };

    cout << "\nCars array:\n";
    for (int i = 0; i < 2; i++)
        cout << cars[i] << endl;

    Lorry l1;
    cin >> l1;
    cout << l1 << endl;

    Lorry l2(c2, 7000);
    cout << l2 << endl;

    ++l2;
    cout << "After increment: " << l2 << endl;

    Lorry arr[2] = { l1, l2 };

    cout << "\nLorries array:\n";
    for (int i = 0; i < 2; i++)
        cout << arr[i] << endl;

    return 0;
}