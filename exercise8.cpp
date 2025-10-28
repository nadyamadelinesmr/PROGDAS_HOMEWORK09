#include <iostream>
using namespace std;

// Fungsi find()
int find(int num)
{
    int first, second;

    first = num * num;
    second = first + num;

    if (second > 100)
        num = first / 10;
    else
        num = first / 20;

    return num + 2;
}

// Fungsi discover()
int discover(int one, int two)
{
    int secret = 0;

    for (int i = one; i < two; i++)
        secret = secret + i * 1;   // menambah i setiap iterasi

    return secret;
}

int main()
{
    int x, y;

    // a.
    cout << "a. Output find(15): ";
    cout << find(15) << endl;

    // b.
    cout << "b. Output discover(3, 9): ";
    cout << discover(3, 9) << endl;

    // c.
    cout << "c. Output find(10) dan discover(10, find(10)): ";
    cout << find(10) << " " << discover(10, find(10)) << endl;

    // d.
    x = 12;
    y = 8;
    cout << "d. Output discover(y, x): ";
    cout << discover(y, x) << endl;

    return 0;
}
