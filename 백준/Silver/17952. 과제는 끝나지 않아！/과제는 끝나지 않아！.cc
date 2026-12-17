#include <iostream>
#include <stack>
#include <utility>
using namespace std;

int N, M, A, T, ans;
stack<pair<int, int>> st;
pair<int, int> cur;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    while(N--) {
        cin >> M;
        if(M) {
            cin >> A >> T;
            if(cur.second > 0)
                st.push(cur);
            
            cur = {A, T};
        }
        
        if(--cur.second == 0) {
            ans += cur.first;
            if(!st.empty()) {
                cur = st.top();
                st.pop();
            }
        }
    }
    
    cout << ans;
    return 0;
}