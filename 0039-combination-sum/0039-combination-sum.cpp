class Solution {
public:
    void combinationSumHelper(int i, vector<int>& curr,
                              vector<vector<int>>& res, vector<int>& candidates,
                              int target) {
        if (i == candidates.size()) {
            if (target == 0) {
                res.push_back(curr);
            }
            return;
        }
        if (candidates[i] <= target) {
            curr.push_back(candidates[i]);
            combinationSumHelper(i, curr, res, candidates,
                                 target - candidates[i]);
            curr.pop_back();
        }
        combinationSumHelper(i + 1, curr, res, candidates, target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> curr;

        combinationSumHelper(0, curr, res, candidates, target);
        return res;
    }
};