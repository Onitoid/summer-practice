#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
 
 
const long long INF = 4e18;
 
struct Edge {
    int to;
    long long w;
};
 
int main() {
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);
 
    int n, m;
    std::cin >> n >> m;
 
    std::vector<std::vector<Edge>> g(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        long long w;
        std::cin >> u >> v >> w;
        g[u].push_back({ v, w });
    }
 
    std::vector<long long> dist(n + 1, INF);
    std::vector<int> parent(n + 1, -1);
    std::priority_queue<std::pair<long long, int>, std::vector<std::pair<long long, int>>, std::greater<>> pq;
 
    dist[1] = 0;
    pq.push({ 0, 1 });
 
    while (!pq.empty()) {
        auto temp = pq.top(); 
        auto d = std::get<0>(temp);
        auto v = std::get<1>(temp);
        pq.pop();
 
        if (d != dist[v]) continue;
 
        for (const auto& e : g[v]) {
            if (dist[e.to] > d + e.w) {
                dist[e.to] = d + e.w;
                parent[e.to] = v;
                pq.push({ dist[e.to], e.to });
            }
        }
    }
 
    if (dist[n] == INF) {
        std::cout << -1 << "\n";
        return 0;
    }
 
    std::vector<int> path;
    for (int v = n; v != -1; v = parent[v])
        path.push_back(v);
    reverse(path.begin(), path.end());
 
    for (int i = 0; i < (int)path.size(); i++)
        std::cout << path[i] << " \n"[i + 1 == (int)path.size()];
}