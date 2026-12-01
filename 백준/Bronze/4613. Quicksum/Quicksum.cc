#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    while(true) {
        getline(cin, str);
        if(str == "#") break;
        
        int sum = 0;
        for(int i = 0; i < str.length(); ++i) {
            if(str[i] != ' ')
                sum += ((i + 1) * (str[i] - 'A' + 1));
        }
        
        cout << sum << '\n';
    }
    
    return 0;
}