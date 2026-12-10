class Solution {
    public:
        long long minimumCost(string source, string target, vector<char>& original,
                              vector<char>& changed, vector<int>& cost) {
            const long long inf = 1000000000000000LL;
            vector<vector<long long>> distance(26, vector<long long>(26, inf));
            for (int i = 0; i < 26; i++) distance[i][i] = 0;
            for (int i = 0; i < cost.size(); i++) {
                int a = original[i] - 'a', b = changed[i] - 'a';
                distance[a][b] = min(distance[a][b], (long long)cost[i]);
            }
            for (int k = 0; k < 26; k++)
                for (int i = 0; i < 26; i++)
                    for (int j = 0; j < 26; j++)
                        distance[i][j] = min(distance[i][j], distance[i][k] + distance[k][j]);
            long long answer = 0;
            for (int i = 0; i < source.size(); i++) {
                long long v = distance[source[i] - 'a'][target[i] - 'a'];
                if (v == inf) return -1;
                answer += v;
            }
            return answer;
        }
};
