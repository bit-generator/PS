#include <iostream>
using namespace std;

int N;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    for(int i = 0; i < N; ++i) {
        for(int j = 0; j < N - 1 - i; ++j) cout << ' ';
        cout << '*';
        if(i > 0) {
            for(int j = 0; j < i * 2 - 1; ++j) cout << ' ';
            cout << '*';
        }
        
        cout << '\n';
    }
    
    return 0;
}