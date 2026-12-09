#include <iostream>
#include <string>

using namespace std;

int main() {
    string line;
    
    while (getline(cin, line)) {
        for (int i = 0; i < (int)line.length(); i++) {
            if (line[i] >= 'A' && line[i] <= 'Z') {
                line[i] = (line[i] - 'A' - 3 + 26) % 26 + 'A';
            } else if (line[i] >= 'a' && line[i] <= 'z') {
                line[i] = (line[i] - 'a' - 3 + 26) % 26 + 'a';
            }
        }
        cout << line << "\n";
    }
    
    return 0;
}