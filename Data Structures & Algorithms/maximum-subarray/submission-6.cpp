class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //kadane Alog
        int maximumSum = nums[0];
        int currentSum = 0;
        for(int x : nums){
            if(currentSum <0){
                currentSum =0;
            }
            currentSum +=x;
            maximumSum = max(currentSum, maximumSum);
        }
        return maximumSum;
    }
};
