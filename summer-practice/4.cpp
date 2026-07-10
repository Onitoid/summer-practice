#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    long long k;
    cin >> n >> k;
    
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    sort(a.begin(), a.end());
    
    long long answer = 0;
    int right = 0;
    
    for (int left = 0; left < n; left++) {
 
        while (right < n && a[right] - a[left] <= k) {
            right++;
        }
        
 
        long long cnt = right - left - 1;
        
 
        if (cnt >= 2) {
            answer += cnt * (cnt - 1) / 2;
        }
    }
    
    cout << answer << "\n";
    
    return 0;
}