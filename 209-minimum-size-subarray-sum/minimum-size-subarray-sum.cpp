class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int len=INT_MAX;
        int right=0;
        int left=0;
        int runningSum=0;
        while(right<nums.size()){
            runningSum=runningSum+nums[right];
            while(runningSum>=target){
                len = min(len,right-left+1);
                runningSum=runningSum-nums[left];
               left++;
            }
             right++;
        }
        if(len==INT_MAX) return 0;
        return len;
    }
};