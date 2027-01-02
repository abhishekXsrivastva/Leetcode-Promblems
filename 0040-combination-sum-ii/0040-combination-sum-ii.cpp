class Solution {
public:
    void combinationSum2Helper(int idx, int target, vector<int>& candidates, vector<int>& curr, vector<vector<int>>& res){
        if(target == 0){
            res.push_back(curr);
            return;
        }
        for(int i = idx; i < candidates.size(); i++){
            if(i > idx && candidates[i] == candidates[i-1]) continue;
            if(candidates[i] > target) break;
            curr.push_back(candidates[i]);
            combinationSum2Helper(i+1, target - candidates[i], candidates, curr, res);
            curr.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> curr;

        combinationSum2Helper(0, target, candidates, curr, res);
        return res;
        
    }
};