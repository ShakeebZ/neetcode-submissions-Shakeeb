class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> minCost(cost.size(), 0);
        minCost[0] = cost[0];

        minCost[0] = cost[0];
        minCost[1] = cost[1];
        
        // if (cost[0] < cost[1]) {
        //     minCost[1] = cost[0];
        // } else {
        //     minCost[1] = cost[1];
        // }

        for (int i = 2; i < cost.size(); i++) {
            if (minCost[i - 2] < minCost[i - 1]) {
                minCost[i] = minCost[i - 2] + cost[i];
            } else {
                minCost[i] = minCost[i - 1] + cost[i];
            }
        }
        int sol = 0;
        if (minCost[cost.size() - 1] < minCost[cost.size() - 2]) {
            sol = minCost[cost.size() - 1];
        } else {
            sol = minCost[cost.size() - 2];
        }
        return sol;
    }
};
