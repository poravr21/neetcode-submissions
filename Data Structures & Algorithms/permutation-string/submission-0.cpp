class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n1 = s1.size(), n2 = s2.size();
        if (n1 > n2) return false;

        vector<int>freq1(26, 0), freq2(26, 0);

        for(int i = 0; i < n1; i++){
            freq1[s1[i] - 'a']++;
            freq2[s2[i] - 'a']++;
        }

        int matches = 0;
        for (int i = 0; i < 26; i++) {
            if (freq1[i] == freq2[i]) matches++;
        }

        for (int i = n1; i < n2; i++) {
            if (matches == 26) return true;

            int inIdx = s2[i] - 'a';
            freq2[inIdx]++;
            if (freq2[inIdx] == freq1[inIdx]) matches++;
            else if (freq2[inIdx] - 1 == freq1[inIdx]) matches--;

            int outIdx = s2[i - n1] - 'a';
            freq2[outIdx]--;
            if (freq2[outIdx] == freq1[outIdx]) matches++;
            else if (freq2[outIdx] + 1 == freq1[outIdx]) matches--;
        }

        return matches == 26;
        
    }
};
