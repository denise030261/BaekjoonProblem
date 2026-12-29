class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty()) return 0;

        int answer=1;
        int n=nums.size();
        int write=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i]!=nums[write-1])
            {
                nums[write]=nums[i];
                write++;
            }
        }   
        return write;
    }
};