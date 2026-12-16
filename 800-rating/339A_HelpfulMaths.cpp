#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string s;
    cin >> s;
    int length=s.length();
    for(int i=0; i<length; i=i+2){
        for(int j=i+2; j<length; j=j+2){
            if(s[i]>s[j]){
                int temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
 
    }
    cout<<s;
 
    return 0;
}
