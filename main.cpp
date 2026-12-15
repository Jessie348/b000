#include <iostream>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    
    while (cin >> n) {
        for (int i = n - 1; i >= 2; i--) {
            if (isPrime(i)) {
                cout << i << "\n";
                break;
            }
        }
    }
    
    return 0;
}