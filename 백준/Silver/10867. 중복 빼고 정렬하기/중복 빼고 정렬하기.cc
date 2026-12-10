#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N;
int arr[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for(int i = 0; i < N; ++i) cin >> arr[i];
    sort(arr, arr + N);
    auto it = unique(arr, arr + N);
    
    for(int i = 0; i < (int)(it - arr); ++i) cout << arr[i] << ' ';
    return 0;
}