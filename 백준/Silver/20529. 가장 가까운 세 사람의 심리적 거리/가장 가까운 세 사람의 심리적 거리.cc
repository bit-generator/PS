#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int T, N;
string S[100000];

int solve(int idx1, int idx2) {
    int cnt = 0;
    for(int i = 0; i < 4; ++i) {
        if(S[idx1][i] != S[idx2][i]) ++cnt;
    }
    
    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> T;
    while(T--) {
        cin >> N;
        for(int i = 0; i < N; ++i) cin >> S[i];
        if(N > 32) {
            cout << 0 << '\n';
            continue;
        }
        
        int ans = 100;
        for(int i = 0; i < N; ++i) {
            for(int j = i + 1; j < N; ++j) {
                int dist1 = solve(i, j);
                
                for(int k = j + 1; k < N; ++k) {
                    int dist2 = solve(i, k);
                    int dist3 = solve(j, k);
                    ans = min(ans, dist1 + dist2 + dist3);
                }
            }
        }
        
        cout << ans << '\n';
    }
    
    return 0;
}