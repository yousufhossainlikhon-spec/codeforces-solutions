#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string s;
    cin >> s;
 
    bool seen[26] = {false};
    int count = 0;
 
    for (int i = 0; i < s.length(); i++) {
        int idx = s[i] - 'a';
        if (seen[idx] == false) {
            seen[idx] = true;
            count++;
        }
    }
 
    if (count % 2 == 0) {
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }
 
    return 0;
}
