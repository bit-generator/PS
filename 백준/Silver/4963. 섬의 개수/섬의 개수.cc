#include <iostream>
#include <queue>
#include <utility>
#include <cstring>
using namespace std;

int w, h, ans;
int board[50][50];
bool visit[50][50];
int dx[] = {0, 1, 0, -1, 1, 1, -1, -1};
int dy[] = {1, 0, -1, 0, 1, -1, 1, -1};

void bfs(int x, int y) {
    queue<pair<int, int>> q;
    q.emplace(x, y);
    visit[x][y] = true;
    
    while(!q.empty()) {
        int curx = q.front().first;
        int cury = q.front().second;
        q.pop();
        
        for(int i = 0; i < 8; ++i) {
            int nx = curx + dx[i];
            int ny = cury + dy[i];
            if(nx < 0 || nx >= h || ny < 0 || ny >= w) continue;
            if(board[nx][ny] == 0 || visit[nx][ny]) continue;
            
            q.emplace(nx, ny);
            visit[nx][ny] = true;
        }
    }
    
    ++ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    while(true) {
        cin >> w >> h;
        if(w == 0 && h == 0) break;
        
        for(int i = 0; i < h; ++i) {
            for(int j = 0; j < w; ++j) {
                cin >> board[i][j];
            }
        }
        
        ans = 0;
        memset(visit, 0, sizeof(visit));
        
        for(int i = 0; i < h; ++i) {
            for(int j = 0; j < w; ++j) {
                if(board[i][j] == 0 || visit[i][j]) continue;
                bfs(i, j);
            }
        }
        
        cout << ans << '\n';
    }
    
    return 0;
}