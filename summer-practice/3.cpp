#include <iostream>
#include <cmath>
#include <array>
#include <vector>
#include <deque>
#include <list>
#include <algorithm>
#include <string>
 
 
 
int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    int n, k, m;
    std::vector<std::vector<long long>> matrix;
    std::deque<int> dang;
    int x, y;
    std::cin >> n >> m;
    matrix.resize(n);
    for (auto& line : matrix) {
        line.resize(m);
    }
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> x;
            matrix[i][j] = x;
        }
    }
 
 
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum = 0;
        for (int j = 0; j < m; j++) {
            if (j == 0 && i == 0) {
 
            }
            else if (j == 0) {
                matrix[i][j] += matrix[i - 1][j];
            }
            else if (i == 0) {
                matrix[i][j] += matrix[i][j - 1];
            }
            else {
                matrix[i][j] += std::max(std::max(matrix[i][j - 1], matrix[i - 1][j]), matrix[i - 1][j - 1]) % ((long long)(std::pow(10, 9)) + 7);
            }
            
        }
        
    }
    std::cout << "\n" << matrix[n - 1][m - 1] % ((long long)(std::pow(10, 9)) + 7);
}