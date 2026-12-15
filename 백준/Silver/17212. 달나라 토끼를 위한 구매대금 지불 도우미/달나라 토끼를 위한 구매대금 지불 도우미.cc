#include <iostream>
#include <algorithm>
using namespace std;

int N;
int dp[100001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    dp[1] = 1; dp[2] = 1; dp[5] = 1; dp[7] = 1;
    
    for(int i = 3; i <= N; ++i) {
        if(i == 5 || i == 7) continue;
        dp[i] = min(dp[i - 1], dp[i - 2]) + 1;
        if(i > 5)
            dp[i] = min(dp[i], dp[i - 5] + 1);
        if(i > 7)
            dp[i] = min(dp[i], dp[i - 7] + 1);
    }
    
    cout << dp[N];
    return 0;
}