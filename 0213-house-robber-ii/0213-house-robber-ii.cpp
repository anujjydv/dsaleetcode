class Solution {
public:
    int robit(vector<int> &nums, int start, int end){
        int p2 = 0;
        int p1 = 0;
        for(int i = start; i <= end; i++){
            int pick = nums[i] + p2;
            int notpick = p1;
            int curr = max(pick, notpick);
            p2 = p1;
            p1 = curr;
        }
        return p1;

    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        int a = robit(nums, 0, n-2);
        int b = robit(nums, 1, n-1);
        return max(a,b);
        
    }
};