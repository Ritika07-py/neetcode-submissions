class Solution {
    public:
        int countPaths(int n, vector<vector<int>>& roads) {
            vector<vector<int>> graph(n, vector<int>(n));
            for (auto& e : roads) graph[e[0]][e[1]] = graph[e[1]][e[0]] = e[2];
            vector<long long> dist(n, 1000000000000000000LL);
            dist[0] = 0;
            vector<int> ways(n);
            ways[0] = 1;
            vector<bool> used(n);
            for (int k = 0; k < n; k++) {
                int u = -1;
                for (int v = 0; v < n; v++)
                    if (!used[v] && (u == -1 || dist[v] < dist[u])) u = v;
                used[u] = true;
                for (int v = 0; v < n; v++)
                    if (graph[u][v]) {
                        long long candidate = dist[u] + graph[u][v];
                        if (candidate < dist[v]) {
                            dist[v] = candidate;
                            ways[v] = ways[u];
                        } else if (candidate == dist[v])
                            ways[v] = (ways[v] + ways[u]) % 1000000007;
                    }
            }
            return ways[n - 1];
        }
};
