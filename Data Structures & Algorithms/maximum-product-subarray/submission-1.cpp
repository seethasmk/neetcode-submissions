class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prodMax = nums[0];
        int curMin = nums[0];
        int curMax = nums[0];
        for(int i=1 ; i < nums.size(); i++){
            int oldMax = curMax;
            curMax = max({nums[i], curMax*nums[i], curMin*nums[i]});
            curMin = min({nums[i], oldMax*nums[i], curMin*nums[i]});
            prodMax = max(curMax, prodMax);
        }
        return prodMax;
    }
};
