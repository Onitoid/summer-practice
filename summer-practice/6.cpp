#include <iostream>
#include <vector>
#include <queue>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
 
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> graph(n + 1);
 
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
 
    vector<bool> visited(n + 1, false);
    int components = 0;
 
    for (int start = 1; start <= n; ++start) {
        if (!visited[start]) {
 
            components++;
            
 
            queue<int> q;
            q.push(start);
            visited[start] = true;
 
            while (!q.empty()) {
                int cur = q.front();
                q.pop();
 
                for (int to : graph[cur]) {
                    if (!visited[to]) {
                        visited[to] = true;
                        q.push(to);
                    }
                }
            }
        }
    }
 
    cout << components << endl;
 
    return 0;
}