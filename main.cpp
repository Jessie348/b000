#include <iostream>
#include <string>
using namespace std;

int main() {
    string zodiac[12] = {"鼠", "牛", "虎", "兔", "龍", "蛇", "馬", "羊", "猴", "雞", "狗", "豬"};
    int year;
    
    while (cin >> year) {
        int index = ((year - 2020) % 12 + 12) % 12;
        cout << zodiac[index] << "\n";
    }
    
    return 0;
}