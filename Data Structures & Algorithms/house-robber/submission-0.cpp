class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }

        vector<int> maxValues(nums.size(), 0);
        maxValues[0] = nums[0];
        maxValues[1] = max(nums[0], nums[1]);
        for (int i = 2; i < nums.size(); i++) {
            if (nums[i] + maxValues[i - 2] > maxValues[i - 1]) {
                maxValues[i] = nums[i] + maxValues[i - 2];
            } else {
                maxValues[i] = maxValues[i - 1];
            }
        }
        return maxValues[nums.size() - 1];
    }
};
