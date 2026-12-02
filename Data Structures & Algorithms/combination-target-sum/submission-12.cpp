class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> cur;
        dfs(nums, target, cur, 0);
        return res;
    }

    void dfs(vector<int>& nums, int target, vector<int>& cur, int i) {
        if (target == 0) {
            res.push_back(cur);
            return;
        }

        if (i >= nums.size() || target < 0) {
            return;
        }

        cur.push_back(nums[i]);
        dfs(nums, target - nums[i], cur, i);
        cur.pop_back();
        dfs(nums, target, cur, i + 1);
    }
};
