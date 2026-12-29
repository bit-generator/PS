#include <iostream>
#include <algorithm>
using namespace std;

int K, N;
int arr[50];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> K;
    for(int i = 1; i <= K; ++i) {
        cin >> N;
        for(int j = 0; j < N; ++j) cin >> arr[j];
        sort(arr, arr + N);
        
        int gap = 0;
        for(int j = 0; j < N - 1; ++j) {
            gap = max(gap, arr[j + 1] - arr[j]);
        }
        
        cout << "Class " << i << '\n';
        cout << "Max " << arr[N - 1] << ", Min " << arr[0] << ", Largest gap " << gap << '\n';
    }
    
    return 0;
}