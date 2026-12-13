class Solution {

public:
    int countS1[26] = {0}; // farequency of s1 letters
    int countWindow[26] = {0}; // frequency of current window letter

    bool equal() { // checks if frequency and window frequency is same. if same return true, else return false.
        for (int i = 0; i < 26; i++) {
            if (countS1[i] != countWindow[i])
                return false;
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {

        for (char c : s1) { // store the frequency of letter/character of s1 string.
            countS1[c - 'a']++; 
        }

        int r = 0; // initialization of index r for window.
        for (; r < min(s1.size(), s2.size()); r++) { // populating the window for the first time and early exit if s2 is smaller than s1 (permutation not possible) 
            countWindow[s2[r] - 'a']++;
        }

        if (equal()) // checks for the first window if freq matched returns true else false.
            return true;

        for (; r < s2.size(); r++) { // loops till s2 lenght 
            countWindow[s2[r] - 'a']++; // windows slides to right adding new character in the window frequency
            countWindow[s2[r - s1.size()] - 'a']--; // removing the left element which exits the window 
            if (equal()) { // checks window freq and freq for each window pass.
                return true;
            }
        }
        return false;
    }
};