class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> freq;
        for (auto val : nums) {
            freq[val]++;
        }
        for (auto pair : freq) {
            if(pair.second == 1)
                return pair.first;
        }

        return -1;
    }
};