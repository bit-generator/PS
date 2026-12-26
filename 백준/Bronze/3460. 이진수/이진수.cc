#include <iostream>
using namespace std;

int T, n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> T;
    while(T--) {
        cin >> n;
        
        for(int i = 0; n > 0; ++i) {
            if(n % 2) cout << i << ' ';
            n /= 2;
        }
        
        cout << '\n';
    }
    
    return 0;
}