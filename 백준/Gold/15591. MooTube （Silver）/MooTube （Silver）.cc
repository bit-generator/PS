#include <iostream>
#include <vector>
#include <queue>
#include <utility>
#include <algorithm>
using namespace std;

constexpr size_t MAX_VALUE = 1'000'000'001;
int N, Q, p, q, r, k, v;
vector<pair<int, int>> graph[5001];

int bfs() {
    queue<pair<int, int>> q;
    bool visit[5001] = {false};
    q.emplace(v, MAX_VALUE);
    visit[v] = true;
    int cnt = 0;
    
    while(!q.empty()) {
        int cur = q.front().first;
        int usado = q.front().second;
        q.pop();
        
        for(auto& p : graph[cur]) {
            int nxt = p.first;
            int nusado = min(usado, p.second);
            if(visit[nxt]) continue;
            
            if(nusado >= k) ++cnt;
            q.emplace(nxt, nusado);
            visit[nxt] = true;
        }
    }
    
    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> Q;
    for(int i = 0; i < N - 1; ++i) {
        cin >> p >> q >> r;
        graph[p].emplace_back(q, r);
        graph[q].emplace_back(p, r);
    }
    
    while(Q--) {
        cin >> k >> v;
        cout << bfs() << '\n';
    }
    
    return 0;
}