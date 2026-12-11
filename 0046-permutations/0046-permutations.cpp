class Solution {
public:
    int n;
    vector<vector<int>> res;

    void permuteHelper(int idx, vector<int>& nums){
        if(idx == n){
            res.push_back(nums);
            return;
        }

        for(int i = idx; i < n; i++){
            swap(nums[i], nums[idx]);
            permuteHelper(idx+1, nums);
            swap(nums[i], nums[idx]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        res.clear();
        n = nums.size();

        permuteHelper(0, nums);
        return res;  
    }
};


/*

 int n;
    vector<vector<int>> res;
    unordered_set<int> st;
    void permuteHelper(vector<int>& temp, vector<int>& nums) {
        if (temp.size() == n) {
            res.push_back(temp);
            return;
        }

        for (int i = 0; i < n; i++) {
            if (st.find(nums[i]) == st.end()) {
                temp.push_back(nums[i]);
                st.insert(nums[i]);
                permuteHelper(temp, nums);
                temp.pop_back();
                st.erase(nums[i]);
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        res.clear();
        vector<int> temp;
        n = nums.size();

        permuteHelper(temp, nums);
        return res;

 */