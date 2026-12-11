
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int dp[2] = {0, 0};

        for (char c : t) {
            dp[1] = max(dp[1] + (dp[1] < n && c == s[dp[1]]), 
                        dp[0] < n ? dp[0] + 1 : dp[0]);

            if (dp[0] < n && c == s[dp[0]]) {
                dp[0]++;
            }

            if (dp[1] >= n) return true;
        }

        return false;
    }
};
