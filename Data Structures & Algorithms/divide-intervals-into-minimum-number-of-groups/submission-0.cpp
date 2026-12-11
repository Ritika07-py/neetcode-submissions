class Solution {
    public:
        int minGroups(vector<vector<int>>& intervals) {
            vector<int> starts, ends;
            for (const auto& p : intervals) {
                starts.push_back(p[0]);
                ends.push_back(p[1]);
            }
            sort(starts.begin(), starts.end());
            sort(ends.begin(), ends.end());
            int j = 0, answer = 0;
            for (int i = 0; i < starts.size(); i++) {
                while (ends[j] < starts[i]) j++;
                answer = max(answer, i - j + 1);
            }
            return answer;
        }
};
