#include <iostream>
using namespace std;

// Fungsi dengan formal parameter
int kali(int a, int b)  // ← a dan b = formal parameter
{
    return a * b;
}

int main()
{
    int x = 4, y = 5;

    // x dan y = actual parameter (dikirim ke fungsi)
    int hasil = kali(x, y);

    cout << "Formal parameter: a dan b" << endl;
    cout << "Actual parameter: x dan y" << endl;
    cout << "Hasil kali " << x << " * " << y << " = " << hasil << endl;

    return 0;
}
