class Solution {
public:
    int maxArea(vector<int>& heights) {
        int amount = 0;
        int left = 0;
        int right = heights.size()-1;
        while(left < right){
            int curr = min(heights[left],heights[right]) * (right-left);
            amount = max(amount, curr);
            if(heights[left] < heights[right])left++;
            else right--;
        }
        return amount;
    }
};
