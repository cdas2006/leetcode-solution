class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        const int INF = 1e9;

        // pre[i]: index in t just after greedily matching s[0..i-1]
        vector<int> pre(n + 1, INF);
        pre[0] = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            j++;
            pre[i + 1] = j;
        }

        // s is already a subsequence of t
        if (pre[n] != INF) return true;

        // suf[i]: index in t where the match of s[i..] starts (greedy from the right)
        vector<int> suf(n + 1, -INF);
        suf[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
            j--;
        }

        // replace s[i]: need at least one free char of t between the two matches
        for (int i = 0; i < n; i++) {
            if (pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};