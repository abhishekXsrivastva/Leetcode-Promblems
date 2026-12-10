class Solution {
public:
    vector<vector<int>> res;

    void combineHelper(int i, int k, int& n, vector<int>& temp) {
        if (k == 0) {
            res.push_back(temp);
            return;
        }
        if (i> n)
            return;

        temp.push_back(i);
        combineHelper(i + 1, k - 1, n, temp);

        temp.pop_back();
        combineHelper(i + 1, k, n, temp);
    }
    vector<vector<int>> combine(int n, int k) {
        res.clear();
        vector<int> temp;

        combineHelper(1, k, n, temp);
        return res;
    }
};