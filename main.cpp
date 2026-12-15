#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    
    while (cin >> a >> b >> c) {
        if (a + b > c && a + c > b && b + c > a) {
            cout << "可以\n";
        } else {
            cout << "不可以\n";
        }
    }
    
    return 0;
}