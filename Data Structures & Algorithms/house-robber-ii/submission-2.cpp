class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }

        int robber1 = nums[0];
        int robber1Prev = 0;
        int robber1Temp = 0;
        int robber2 = 0;
        int robber2Prev = 0;
        int robber2Temp = 0;
        
        for (int i = 1; i < nums.size(); i++) {
            if (i != nums.size() - 1) {
                robber1Temp = robber1;
                robber1 = max(robber1, nums[i] + robber1Prev);
                robber1Prev = robber1Temp;
            }

            robber2Temp = robber2;
            robber2 = max(robber2, nums[i] + robber2Prev);
            robber2Prev = robber2Temp;
        }

        return max(robber2, robber1);
    }
};
