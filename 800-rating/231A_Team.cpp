#include <iostream>
using namespace std;
 
int main() {
    int n, count1 = 0;
    cin >> n;
 
    for(int i = 0; i < n; i++) {
        int count2 = 0;
        for(int j = 0; j < 3; j++) {
            int val;
            cin >> val;
            if(val == 1) {
                count2++;
            }
        }
 
        if(count2 >= 2) {
            count1++;
        }
    }
 
    cout << count1 << endl;
 
    return 0;
}