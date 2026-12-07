class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int answer=0;
        int n=nums.size();
        unordered_map<int,int> um;
        um[0]=-1;

        int sum=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0) nums[i]=-1;

            sum+=nums[i];
            cout << nums[i] << ' ' << sum << '\n';
            if(um.find(sum)!=um.end())
            {
                answer=max(answer,i-um[sum]);
            }
            else
            {
                um[sum]=i;
            }
        }

        return answer;
    }
};