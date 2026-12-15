#include <iostream>
#include <string>
using namespace std;

int main() {
    string hex;
    
    while (cin >> hex) {
        int r = stoi(hex.substr(1, 2), nullptr, 16);
        int g = stoi(hex.substr(3, 2), nullptr, 16);
        int b = stoi(hex.substr(5, 2), nullptr, 16);
        
        cout << r << " " << g << " " << b << "\n";
    }
    
    return 0;
}