#include <iostream>
using namespace std;

int main() {
    int n, t1 = 0, t2 = 1, nextTerm;
    int jumlah = 0;

    cout << "INPUT: ";
    cin >> n;

    cout << "OUTPUT: ";

    for(int i = 1; i <= n; i++) {
        
        
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    cout << t1;

    

}