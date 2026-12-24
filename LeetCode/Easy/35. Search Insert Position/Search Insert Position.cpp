class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int start=0;
        int end=n-1;

        while(start<end)
        {
            int mid=(start+end)/2;

            if(target<=nums[mid])
            {
                end=mid-1;
            }
            else
            {
                start=mid+1;
            }
        }

        if(nums[start]>=target)
        {
            return start;
        }

        return start+1;
    }
};