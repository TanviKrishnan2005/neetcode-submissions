class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>mp;
        int res =0;
        int maxCount =0;

        for(int x : nums){
            mp[x]++;
            if(mp[x]>maxCount){
                res =x;
                maxCount = mp[x];
            }
        }
        return res;
    }
};