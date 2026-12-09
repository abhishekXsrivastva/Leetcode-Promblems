class Solution {
public:
    int m;
    int res = INT_MIN;
    void solve(int idx, int count, int &n, vector<int>& resultant, vector<vector<int>>& requests){
        if(idx >= m) {
            for(int &x : resultant){
                if(x != 0)
                return;
            }
            res = max(res, count);
            return;
        }
        int from = requests[idx][0];
        int to = requests[idx][1];

        resultant[from]--;
        resultant[to]++;
        solve(idx + 1, count + 1, n, resultant, requests);

        resultant[from]++;
        resultant[to]--;

        solve(idx + 1, count, n, resultant, requests);
    }
    int maximumRequests(int n, vector<vector<int>>& requests) {
        vector<int> resultant(n, 0);
        m = requests.size();

        solve(0, 0, n, resultant, requests);
        return res;
        
    }
};