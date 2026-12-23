class Solution {
public:
    void beautifulSubsetsHelper(int idx, unordered_map<int, int>& mpp, vector<int>& nums, int k, int &res ){
        if(idx >= nums.size()){
            res++;
            return;
        }
        beautifulSubsetsHelper(idx+1, mpp, nums, k, res);

        if(!mpp[nums[idx] - k] && !mpp[nums[idx] + k]) {
            mpp[nums[idx]]++;
            beautifulSubsetsHelper(idx+1, mpp, nums, k, res);
            mpp[nums[idx]]--;
        }

    }
    int beautifulSubsets(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int res = 0;

        beautifulSubsetsHelper(0, mpp, nums, k, res);
        return res - 1;
    }
};