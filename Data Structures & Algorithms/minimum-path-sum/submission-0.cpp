class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<int>dp(cols+1,INT_MAX);
        dp[cols-1]=0;
        for(int r = rows-1;r>=0;r--){
            for(int c = cols-1;c>=0;c--){
                dp[c]= grid[r][c]+min(dp[c],dp[c+1]);
            }
        }
       return dp[0];
    }
};