class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> chain;
        for(int x: nums){
            auto it = lower_bound(chain.begin(), chain.end(), x);
            if(it == chain.end())chain.push_back(x);
            else *it= x;
        }
        return chain.size();
    }
};
