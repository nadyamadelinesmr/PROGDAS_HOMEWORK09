#include <iostream>
using namespace std;

// Function signature: tambah(int n1, int n2)
int tambah(int n1, int n2)
{
    return n1 + n2;
}

int main()
{
    int hasil = tambah(6, 9);

    cout << "Function signature dari fungsi ini adalah:" << endl;
    cout << "tambah(int n1, int n2)" << endl;
    cout << "Hasil pemanggilan fungsi: " << hasil << endl;

    return 0;
}
