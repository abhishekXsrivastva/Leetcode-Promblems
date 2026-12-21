class Solution {
public:
    void Helper(int score, vector<int>& nums, vector<int>& prem,
                vector<int>& vis, vector<int>& res, int& minScore) {
        if (score > minScore)
            return;
        if (prem.size() == nums.size()) {
            score += abs(prem.back() - nums[prem[0]]);
            if (minScore > score) {
                minScore = score;
                res = prem;
            }
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (!vis[i]) {
                vis[i] = 1;
                prem.push_back(i);
                int s = prem.size();
                Helper(score + abs(prem[s - 2] - nums[prem[s - 1]]), nums, prem,
                       vis, res, minScore);
                vis[i] = 0;
                prem.pop_back();
            }
        }
    }
    vector<int> findPermutation(vector<int>& nums) {
        int n = nums.size();
        vector<int> res;
        vector<int> vis(n, 0);
        vector<int> prem = {0};
        vis[0] = 1;
        int minScore = INT_MAX;

        Helper(0, nums, prem, vis, res, minScore);
        return res;
    }
};