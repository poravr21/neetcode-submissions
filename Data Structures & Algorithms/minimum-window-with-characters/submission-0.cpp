class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        if (n < m) return "";

        int need[128] = {0}, window[128] = {0};
        int required = 0;

        for (char c : t) {
            if (need[(int)c] == 0) required++;
            need[(int)c]++;
        }

        int l = 0, formed = 0;
        int bestLen = INT_MAX, bestStart = 0;

        for (int r = 0; r < n; r++) {
            int inChar = (int)s[r];
            window[inChar]++;
            if (need[inChar] > 0 && window[inChar] == need[inChar]) {
                formed++;
            }

            while (l <= r && formed == required) {
                if ((r - l + 1) < bestLen) {
                    bestLen = r - l + 1;
                    bestStart = l;
                }

                int outChar = (int)s[l];
                window[outChar]--;
                if (need[outChar] > 0 && window[outChar] < need[outChar]) {
                    formed--;
                }
                l++;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
        
    }
};
