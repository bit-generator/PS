#include <iostream>
#include <string>
using namespace std;

int S;
string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> S;
    cin.ignore();
    while(S--) {
        getline(cin, str);
        int a = 0, b = 0;
        
        for(char c : str) {
            if(c == ' ') continue;
            if(c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U'
              || c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                ++b;
            else ++a;
        }
        
        cout << a << ' ' << b << '\n';
    }
    
    return 0;
}