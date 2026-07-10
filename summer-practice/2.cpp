#include <iostream>
#include <cmath>
#include <array>
#include <vector>
#include <deque>
#include <list>
#include <algorithm>
#include <string>
 
struct BH {
    int value;
    int id;
};
 
bool comp(BH a, BH b) {
    return a.value < b.value;
}
 
int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    int n;
    std::vector<BH> matrix;
    long long bh;
    int x;
    std::cin >> n >> bh;
    for (int i = 0; i < n; i++) {        
        std::cin >> x;
        matrix.push_back({x, i});
                
    }
 
    std::sort(matrix.begin(), matrix.end(), comp);
    std::string outp = "";
    for (int i = 0; i < n; i++) {
        if (bh > matrix[i].value) {
            outp += std::to_string(matrix[i].id + 1);
            outp += " ";
            bh += matrix[i].value;
        }
        else {
            std::cout << "NO";
            return 0;
        }
    }
    std::cout << "YES" << "\n" << outp;
}