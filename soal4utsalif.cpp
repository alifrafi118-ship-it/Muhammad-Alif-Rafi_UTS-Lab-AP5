#include <iostream>
using namespace std;

int main() {
    int a, ori, sisa, n = 0, hasil = 0;

    cout << "INPUT : ";
    cin >> a;

    ori = a;

    while (ori != 0) {
        ori /= 10;
        n++;
    }

    ori = a;

    int temp[10], i = 0;

    while (ori != 0) {
        temp[i++] = ori % 10;
        ori /= 10;
    }

    for (int j = 0; j < i; j++) {
        int power = 1;
        for (int k = 0; k < n; k++) {
            power *= temp[j];
        }
        hasil += power;
    }

    cout << "OUTPUT : ";

    if (hasil == a) {
        cout << "YES, " << a << " is an Armstrong Number\n";

        for (int j = i - 1; j >= 0; j--) {
            for (int k = 0; k < n; k++) {
                cout << temp[j];
                if (k < n - 1) cout << "*";
            }
            if (j > 0) cout << " + ";
        }

        cout << " = " << hasil;
    } else {
        cout << "NO, " << a << " is not an Armstrong Number";
    }

    return 0;
}
