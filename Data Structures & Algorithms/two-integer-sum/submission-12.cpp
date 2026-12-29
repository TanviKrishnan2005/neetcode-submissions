class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        for(int i =0;i<nums.size();i++){
            int complment = target-nums[i];

            if(mp.find(complment)!=mp.end(0)){
                return {mp[complment],i};
            }
            mp[nums[i]] = i;
        }
        return{};
    }
};
