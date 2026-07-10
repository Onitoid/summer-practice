#include <iostream>
#include <cmath>
#include <array>
#include <vector>
#include <deque>
#include <list>
 
 
 
int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    int n;
    std::vector<int> arr;
    std::vector<int> min;
    std::vector<int> max;
    int mina = 0;
    int maxa = 0;
    int x;
    std::cin >> n;
    for (int i = 0; i < n; i++) {
        std::cin >> x;
        arr.push_back(x);
        if (x > arr.at(maxa)) {
            maxa = i;
        }
        if (x < arr.at(mina)) {
            mina = i;
        }
    }
 
    if (n == 1) {
        std::cout << 1 << " " << 1 << "\n" << 1 << " " << 1 << "\n" << 1 << " " << 1;
        return 0;
    }
 
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            if (arr.at(i) > arr.at(i + 1)) {
                max.push_back(i + 1);
            }
            else if (arr.at(i) < arr.at(i + 1)) {
                min.push_back(i + 1);
            }
        }
        else if (i == n - 1) {
            if (arr.at(i) > arr.at(i - 1)) {
                max.push_back(i + 1);
            }
            else if (arr.at(i) < arr.at(i - 1)) {
                min.push_back(i + 1);
            }
        }
        else {
            if (arr.at(i) > arr.at(i - 1) && arr.at(i) > arr.at(i + 1)) {
                max.push_back(i + 1);
            }
            else if (arr.at(i) < arr.at(i - 1) && arr.at(i) < arr.at(i + 1)) {
                min.push_back(i + 1);
            }
        }
    }
 
    std::cout << min.size() << " ";
    for (int i = 0; i < min.size(); i++) {
        std::cout << min.at(i) << " ";
    }
    std::cout << "\n" << max.size() << " ";
    for (int i = 0; i < max.size(); i++) {
        std::cout << max.at(i) << " ";
    }
    std::cout << "\n" << mina + 1 << " " << maxa + 1;
}