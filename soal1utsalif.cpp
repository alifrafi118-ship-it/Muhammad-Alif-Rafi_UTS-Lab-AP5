#include <iostream>
using namespace std;

int main()
{
    int i, pgkt, jlh=0;
    cout << "INPUT: ";
    cin >> i;

    pgkt = i*i;

    while(pgkt > 0) { 
        jlh += pgkt % 10; 
        pgkt /=10; 
    }
     if (jlh == i) { 
        cout << i << " ANGKA NEON" << endl; 
    } else { 
        cout << i << " BUKAN ANGKA NEON" << endl; 
    }    
}
