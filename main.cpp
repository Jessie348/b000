#include <iostream>
#include <string>
using namespace std;

int main() {
    int q;
    if (cin >> q) {
        long long num = 1;
        string op;
        for (int i = 0; i < q; i++) {
            cin >> op;
            if (op == "LS") {
                num *= 10;
            } else if (op == "RS") {
                num /= 10;
            } else if (op == "Rp" || op == "RP") {
                int x;
                cin >> x;
                num = (num / 10) * 10 + x;
            }
        }
        cout << num << "\n";
    }
    
    return 0;
}