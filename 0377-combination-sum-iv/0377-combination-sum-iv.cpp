class Solution {
public:
    int n;
    vector<int> dp;
    int combinationSum4Helper(vector<int>& nums, int target) {
        if (target == 0)
            return 1;
        long long res = 0;
        if (dp[target] != -1) {
            return dp[target];
        }
        for (int i = 0; i < n; i++) {
            if (nums[i] <= target) {
                res += combinationSum4Helper(nums, target - nums[i]);
            }
        }
        return dp[target] = res;
    }
    int combinationSum4(vector<int>& nums, int target) {
        n = nums.size();
        dp.assign(target + 1, -1);
        return combinationSum4Helper(nums, target);
    }
};