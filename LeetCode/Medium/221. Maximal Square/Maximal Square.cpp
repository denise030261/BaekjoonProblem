class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int answer=0;

        vector<vector<int>> dp(n+1,vector<int> (m+1,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(matrix[i][j]=='1')
                {
                    dp[i+1][j+1]=min(dp[i+1][j],min(dp[i][j+1],dp[i][j]))+1;
                    answer=max(answer,dp[i+1][j+1]);
                }
            }
        }

        return answer*answer;
    }
};