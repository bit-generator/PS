#include <iostream>
#include <queue>
#include <utility>
using namespace std;

int N, M, ans;
int board[1000][1000];
bool visit[1000][1000];
int dx[] = {1, 0, -1, 0};
int dy[] = {0, 1, 0, -1};

void checkLimit(int& x, int& y) {
    if(x < 0) x = N - 1;
    else if(x >= N) x = 0;
    if(y < 0) y = M - 1;
    else if(y >= M) y = 0;
}

void bfs(int x, int y) {
    queue<pair<int, int>> q;
    q.emplace(x, y);
    visit[x][y] = true;
    
    while(!q.empty()) {
        int curx = q.front().first;
        int cury = q.front().second;
        q.pop();
        
        for(int i = 0; i < 4; ++i) {
            int nx = curx + dx[i];
            int ny = cury + dy[i];
            checkLimit(nx, ny);
            
            if(board[nx][ny] == 1 || visit[nx][ny]) continue;
            q.emplace(nx, ny);
            visit[nx][ny] = true;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M;
    for(int i = 0; i < N; ++i) {
        for(int j = 0; j < M; ++j) {
            cin >> board[i][j];
        }
    }
    
    for(int i = 0; i < N; ++i) {
        for(int j = 0; j < M; ++j) {
            if(board[i][j] == 0 && !visit[i][j]) {
                bfs(i, j);
                ++ans;
            }
        }
    }
    
    cout << ans;
    return 0;
}