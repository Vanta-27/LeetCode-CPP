class Solution {
public:
    int splitArray(vector<int>& nums, int K) {
        auto isValid = [&](int maxSubarraySum) -> bool {
            int currentK = 1;
            int currentSubarraySum = 0;
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] > maxSubarraySum)
                    return false;
                if ((currentSubarraySum + nums[i]) <= maxSubarraySum)
                    currentSubarraySum += nums[i];

                else {
                    currentK++;
                    currentSubarraySum = nums[i];
                }
            }
            return (currentK <= K) ? true : false;
        };

        int answer = -1, start = 0, end = 0;
        for (int i = 0; i < nums.size(); i++)
            end += nums[i];
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (isValid(mid))

            {
                answer = mid;
                end = mid - 1;
            } else
                start = mid + 1;
        }
        return answer;
    }
};