class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        return dfs(nums, 0, true);
    }

private:
    long long dfs(vector<int>& nums, int i, bool even) {
        if (i == nums.size()) {
            return 0;
        }
        long long total = even ? nums[i] : -nums[i];
        return max(total + dfs(nums, i + 1, !even), dfs(nums, i + 1, even));
    }
};