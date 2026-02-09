class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.size();
        int ans = 0, left = 0, right = 0;

        for (char c : s) {
            if (c == '(') left++;
            else right++;
            if (left == right) ans = max(ans, left * 2);
            if (right > left) left = right = 0;
        }

        left = right = 0;

        for (int i = n-1; i >= 0; i--) {
            if (s[i] == '(') left++;
            else right++;
            if (left == right) ans = max(ans, left * 2);
            if (left > right) left = right = 0;
        }

        return ans;
    }
};