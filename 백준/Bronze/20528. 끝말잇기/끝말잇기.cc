#include <iostream>
#include <string>
using namespace std;

int N, ans = 1;
string str;
char ch;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    cin >> str;
    ch = str[0];
    
    for(int i = 1; i < N; ++i) {
        cin >> str;
        if(ch != str[0])
            ans = 0;
    }
    
    cout << ans;
    return 0;
}