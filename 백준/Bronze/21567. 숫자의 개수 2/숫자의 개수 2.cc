#include <iostream>
using namespace std;

long long A, B, C;
int ans[10];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> A >> B >> C;
    A = A * B * C;
    
    while(A > 0) {
        ++ans[A % 10];
        A /= 10;
    }
    
    for(int i = 0; i < 10; ++i)
        cout << ans[i] << '\n';
    
    return 0;
}