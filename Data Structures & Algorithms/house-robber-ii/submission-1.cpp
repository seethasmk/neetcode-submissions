class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1)return nums[0];
        if(n == 2)return max(nums[0], nums[1]);
        int a = 0, b = 0;
        for(int i=0; i <= n-2; i++){
            int c = max(nums[i]+ a, b);
            a = b;
            b = c;
        }
        int ans1 = b;
        a = 0, b = 0;
        for(int i=1; i < n; i++){
            int c = max(nums[i]+a, b);
            a = b;
            b = c;
        }
        int ans2 = b;
        return max(ans1, ans2);
    }
};
