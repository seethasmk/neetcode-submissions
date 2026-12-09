class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for(int i=0; i < nums.size(); i++){
            int val = target - nums[i];
            if(seen.count(val))return {seen[val], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};
