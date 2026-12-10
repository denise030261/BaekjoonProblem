class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int answer=0;
        int n=nums1.size();
        int m=nums2.size();
        //vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        vector<int> dp(m+1,0);

        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=1;j--)
            {
                if(nums1[i-1]==nums2[j-1])
                {
                    dp[j]=dp[j-1]+1;
                    answer=max(answer,dp[j]);
                }
                else
                {
                    dp[j]=0;
                }
            }
        }

        return answer;
    }
};