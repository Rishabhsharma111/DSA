
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;

        function<void(string, int, int)> solve =
        [&](string s, int open, int close) {

            // If we have used all n pairs
            if (s.size() == 2 * n) {
                ans.push_back(s);
                return;
            }

            // Add opening bracket if available
            if (open < n) {
                solve(s + '(', open + 1, close);
            }

            // Add closing bracket only if valid
            if (close < open) {
                solve(s + ')', open, close + 1);
            }
        };

        solve("", 0, 0);

        return ans;
    }
};
