class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int bestStart = 0, bestLen = 0;

        for (int i = 0; i < n; i++) {
            // odd length: the middle is s[i]
            int l = i, r = i;
            while (l >= 0 && r < n && s[l] == s[r]) {
                if (r - l + 1 > bestLen) { bestStart = l; bestLen = r - l + 1; }
                l--; r++;
            }
            // even length: the middle is between s[i] and s[i+1]
            l = i; r = i + 1;
            while (l >= 0 && r < n && s[l] == s[r]) {
                if (r - l + 1 > bestLen) { bestStart = l; bestLen = r - l + 1; }
                l--; r++;
            }
        }
        return s.substr(bestStart, bestLen);
    }
};