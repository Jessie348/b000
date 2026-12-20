#include <iostream>
#include <climits>
using namespace std;

int main() {
    int x;
    int maxVal = INT_MIN;
    int minVal = INT_MAX;
    bool hasInput = false;
    
    while (cin >> x) {
        hasInput = true;
        if (x > maxVal) maxVal = x;
        if (x < minVal) minVal = x;
    }
    
    if (hasInput) {
        cout << "max=" << maxVal << "\n";
        cout << "min=" << minVal << "\n";
    }
    
    return 0;
}