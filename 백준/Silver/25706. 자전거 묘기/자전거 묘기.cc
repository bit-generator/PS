#include <iostream>
using namespace std;

int N;
int arr[200000];
int dp[200000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    for(int i = 0; i < N; ++i) cin >> arr[i];
    for(int i = N - 1; i >= 0; --i) {
        if(i + arr[i] + 1 >= N) dp[i] = 1;
        else dp[i] = dp[i + arr[i] + 1] + 1;
    }
    
    for(int i = 0; i < N; ++i) cout << dp[i] << ' ';
    return 0;
}