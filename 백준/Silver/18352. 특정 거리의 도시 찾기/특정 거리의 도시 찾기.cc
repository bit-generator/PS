#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int N, M, K, X, A, B;
vector<int> graph[300001];
int visit[300001];
priority_queue<int, vector<int>, greater<>> ans;

void bfs() {
    queue<int> q;
    q.push(X);
    visit[X] = 1;
    
    while(!q.empty()) {
        int cur = q.front();
        q.pop();
        if(visit[cur] - 1 == K) ans.push(cur);
        
        for(int nxt : graph[cur]) {
            if(visit[nxt]) continue;
            visit[nxt] = visit[cur] + 1;
            q.push(nxt);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M >> K >> X;
    while(M--) {
        cin >> A >> B;
        graph[A].push_back(B);
    }
    
    bfs();
    if(ans.empty()) cout << -1;
    else {
        while(!ans.empty()) {
            cout << ans.top() << '\n';
            ans.pop();
        }
    }
    
    return 0;
}