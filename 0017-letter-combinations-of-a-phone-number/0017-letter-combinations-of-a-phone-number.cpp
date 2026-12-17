class Solution {
public:
    vector<string> res;
    void letterCombinationsHelper(int idx, string& temp, string& digits, unordered_map<char, string>& mpp ){
        if(idx >= digits.length()){
            res.push_back(temp);
            return;
        }
        char ch = digits[idx];
        string str = mpp[ch];

        for(int i = 0; i < str.length(); i++){
            temp.push_back(str[i]);
            letterCombinationsHelper(idx+1, temp, digits, mpp);
            temp.pop_back();
            
        }
    }
    vector<string> letterCombinations(string digits) {
        unordered_map<char, string> mpp;
        mpp['2'] = "abc";
        mpp['3'] = "def";
        mpp['4'] = "ghi";
        mpp['5'] = "jkl";
        mpp['6'] = "mno";
        mpp['7'] = "pqrs";
        mpp['8'] = "tuv";
        mpp['9'] = "wxyz";

        string temp = "";

        letterCombinationsHelper(0, temp, digits, mpp);
        return res;
         
    }
};