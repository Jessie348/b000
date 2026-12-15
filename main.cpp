#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int a, b;
    
    while (cin >> a >> b) {
        if (a > b) swap(a, b);
        int start = ceil(sqrt(a));
        int end = floor(sqrt(b));
        int count = (end >= start) ? (end - start + 1) : 0;
        cout << count << "\n";
    }
    
    return 0;
}