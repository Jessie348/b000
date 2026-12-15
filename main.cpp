#include <iostream>
#include <algorithm>
#include <iomanip>
using namespace std;

int main() {
    double s[7];
    
    while (cin >> s[0] >> s[1] >> s[2] >> s[3] >> s[4] >> s[5] >> s[6]) {
        sort(s, s + 7);
        double sum = 0;
        for (int i = 1; i <= 5; i++) {
            sum += s[i];
        }
        cout << fixed << setprecision(1) << sum << "\n";
    }
    
    return 0;
}