class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        // dp[i][j][diff + 1000]: 0 = unknown, 1 = true, -1 = false
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(m + 1, vector<int>(2001, 0)));

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;

            int& memo = dp[i][j][diff + 1000];
            if (memo != 0) return memo == 1;

            bool ok = false;

            // 1. Parse a number from s1 (1, 2, or 3 digits)
            if (i < n && isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                    num = num * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + num)) {
                        ok = true;
                        break;
                    }
                }
            }
            // 2. Parse a number from s2 (1, 2, or 3 digits)
            else if (j < m && isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                    num = num * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - num)) {
                        ok = true;
                        break;
                    }
                }
            }
            // 3. Both at letters and aligned -> must match
            else if (i < n && j < m && diff == 0) {
                if (s1[i] == s2[j]) {
                    ok = self(self, i + 1, j + 1, 0);
                }
            }
            // 4. s1 has extra wildcard length -> consume a letter from s2
            else if (j < m && diff > 0) {
                ok = self(self, i, j + 1, diff - 1);
            }
            // 5. s2 has extra wildcard length -> consume a letter from s1
            else if (i < n && diff < 0) {
                ok = self(self, i + 1, j, diff + 1);
            }

            memo = ok ? 1 : -1;
            return ok;
        };

        return dfs(dfs, 0, 0, 0);
    }
};
