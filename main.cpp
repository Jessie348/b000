#include <iostream>
#include <string>

using namespace std;

int main() {
    string str;
    if (cin >> str) {
        int n = str.length();
        for (int i = 0; i < n; i++) {
            for (int len = 1; len <= n - i; len++) {
                cout << str.substr(i, len) << endl;
            }
        }
    }
    return 0;
}