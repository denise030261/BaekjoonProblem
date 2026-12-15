class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n=nums.size();
        int sum=0;
        int answer=-1;

        for(int num:nums)
        {
            sum+=num;
        }
        x=sum-x;

        int left=0;
        sum=0;
        for(int right=0;right<n;right++)
        {
            sum+=nums[right];

            while(left<=right && sum>x)
            {
                sum-=nums[left];
                left++;
            }

            if(x==sum)
            {
                answer=max(answer,right-left+1);
            }
        }

        if(answer!=-1)
        {
            return n-answer;
        }
        return answer;
    }
};