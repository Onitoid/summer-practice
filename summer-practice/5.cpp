#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
string solve(long long n) {
    if (n == 0) {
        return "10";
    }
    if (n == 1) {
        return "1";
    }
    
    vector<int> digits;
    
 
    for (int d = 9; d >= 2; d--) {
        while (n % d == 0) {
            digits.push_back(d);
            n /= d;
        }
    }
    
    if (n > 1) {
        return "-1";
    }
    
 
    sort(digits.begin(), digits.end());
    
    string result;
    for (int d : digits) {
        result += char('0' + d);
    }
    
    return result;
}
 
int main() {
    int t;
    cin >> t;
    
    while (t--) {
        long long n;
        cin >> n;
        cout << solve(n) << "\n";
    }
    
    return 0;
}