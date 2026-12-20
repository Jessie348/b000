#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double rate;
    int months;
    double deposit;
    
    while (cin >> rate >> months >> deposit) {
        double total = 0.0;
        double r = rate / 100.0;
        for (int i = 0; i < months; i++) {
            total = (total + deposit) * (1.0 + r);
        }
        cout << (long long)floor(total) << "\n";
    }
    
    return 0;
}