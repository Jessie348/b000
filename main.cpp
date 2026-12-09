#include <iostream>

using namespace std;

int main() {
    int n;
    
    while (cin >> n) {
        bool isPrime = true;
        
        if (n < 2) {
            isPrime = false;
        } else {
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    isPrime = false;
                    break;
                }
            }
        }
        
        if (isPrime) {
            cout << n << " 是質數\n";
        } else {
            cout << n << " 不是質數\n";
        }
    }
    
    return 0;
}