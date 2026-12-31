class Solution {
public:
    void removeInvalidParenthesesHelper(int i, int count, int& maxLen,
                                        unordered_set<string>& st, string& curr,
                                        string& s) {
        if (count < 0)
            return;
        if (i == s.length()) {
            if (count == 0) {
                if (curr.length() > maxLen) {
                    maxLen = curr.length();
                    st.clear();
                }
                if (curr.length() == maxLen) {
                    st.insert(curr);
                }
            }
            return;
        }
        if (s[i] != '(' && s[i] != ')') {
            curr.push_back(s[i]);
            removeInvalidParenthesesHelper(i + 1, count, maxLen, st, curr, s);
            curr.pop_back();
            return;
        }
        curr.push_back(s[i]);
        removeInvalidParenthesesHelper(i + 1, count + (s[i] == '(' ? 1 : -1),
                                       maxLen, st, curr, s);
        curr.pop_back();
        removeInvalidParenthesesHelper(i + 1, count, maxLen, st, curr, s);
    }
    vector<string> removeInvalidParentheses(string s) {
        unordered_set<string> st;
        int maxLen = 0;
        string curr = "";
        removeInvalidParenthesesHelper(0, 0, maxLen, st, curr, s);

        return vector<string>(begin(st), end(st));
    }
};