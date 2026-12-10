class Solution {
    public:
        int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
            vector<vector<int>> dist(n, vector<int>(n, 1000000000));
            for (int i = 0; i < n; i++) dist[i][i] = 0;
            for (auto& e : edges) dist[e[0]][e[1]] = dist[e[1]][e[0]] = e[2];
            for (int k = 0; k < n; k++)
                for (int u = 0; u < n; u++)
                    for (int v = 0; v < n; v++)
                        dist[u][v] = min(dist[u][v], dist[u][k] + dist[k][v]);
            int answer = -1, best = n + 1;
            for (int u = 0; u < n; u++) {
                int count = 0;
                for (int v = 0; v < n; v++)
                    if (v != u && dist[u][v] <= distanceThreshold) count++;
                if (count <= best) {
                    best = count;
                    answer = u;
                }
            }
            return answer;
        }
};
