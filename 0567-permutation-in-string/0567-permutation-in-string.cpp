class Solution {

public:
    int countS1[26] = {0};
    int countWindow[26] = {0};

    bool equal() {
        for (int i = 0; i < 26; i++) {
            if (countS1[i] != countWindow[i])
                return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {

        for (char c : s1) {
            countS1[c - 'a']++;
        }

        int r = 0;
        for (; r < min(s1.size(), s2.size()); r++) {
            countWindow[s2[r] - 'a']++;
        }

        if (equal())
            return true;

        for (; r < s2.size(); r++) {
            countWindow[s2[r] - 'a']++;
            countWindow[s2[r - s1.size()] - 'a']--;
            if (equal()) {
                return true;
            }
        }
        return false;
    }
};