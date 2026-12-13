class Solution {
public:
    bool isFreqMatched(int freq[], int winFreq[]) {
        for (int i = 0; i < 26; i++) {
            if (freq[i] != winFreq[i])
                return false;
        }
        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int freq[26] = {0};
        int n1 = s1.length(), n2 = s2.length();
        for (int i = 0; i < n1; i++)
            freq[s1[i] - 'a']++;

        int winSize = n1;
        for (int i = 0; i < n2; i++) {
            int winIdx = 0, idx = i;
            int winFreq[26] = {0};

            while (winIdx < winSize && idx < n2) {
                winFreq[s2[idx] - 'a']++;
                idx++;
                winIdx++;
            }

            if (isFreqMatched(freq, winFreq))
                return true;
        }
        return false;
    }
};