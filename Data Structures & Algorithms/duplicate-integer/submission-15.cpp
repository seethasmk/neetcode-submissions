class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for(auto no: nums){
            if(seen.count(no))return true;
            seen.insert(no);
        }
        return false;
    }
};