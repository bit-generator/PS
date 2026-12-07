#include <iostream>
#include <string>
using namespace std;

int N, X;
string S;
int cnt[4];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N;
    while(N--) {
        cin >> S >> X;
        if(S == "STRAWBERRY") cnt[0] += X;
        else if(S == "BANANA") cnt[1] += X;
        else if(S == "LIME") cnt[2] += X;
        else if(S == "PLUM") cnt[3] += X;
    }
    
    if(cnt[0] == 5 || cnt[1] == 5 || cnt[2] == 5 || cnt[3] == 5)
        cout << "YES";
    else
        cout << "NO";
    
    return 0;
}