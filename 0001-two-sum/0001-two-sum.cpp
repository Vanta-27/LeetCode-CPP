class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> nMap;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int complement = target - nums[i];
            if (nMap.count(complement)) {
                return {nMap[complement], i};
            }
            nMap[nums[i]] = i;
        }

        return {};
    }
};