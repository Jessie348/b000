#include <iostream>

using namespace std;

int main() {
    int n;
    
    if (cin >> n) {
        while (n--) {
            int a, b, t;
            cin >> a >> b >> t;
            
            if (a == b) {
                cout << "DRAW\n";
            } else if ((t == 1 && a > b) || (t == -1 && a < b)) {
                cout << "A Win\n";
            } else {
                cout << "B Win\n";
            }
        }
    }
    
    return 0;
}