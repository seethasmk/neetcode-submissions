class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        for(int no: nums){
            if(no != val){
                nums[k] = no;
                k++;
            }
        }
        return k;
    }
};