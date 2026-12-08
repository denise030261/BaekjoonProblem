class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int answer=0;
        int n=nums.size();

        int start=0;
        int end=0;
        priority_queue<pair<int,int>> min_pq;
        priority_queue<pair<int,int>> max_pq;
        min_pq.push({-nums[0],0});
        max_pq.push({nums[0],0});
        while(start<=end && end<n)
        {
            int min_order=0;
            int max_order=0;
            while(!min_pq.empty() && (min_pq.top().second<start || min_pq.top().second>end))
            {
                min_pq.pop();
            }
            while(!max_pq.empty() && (max_pq.top().second<start || max_pq.top().second>end))
            {
                max_pq.pop();
            }

            if(min_pq.empty())
            {
                min_order=nums[end];
            }
            else
            {
                min_order=-min_pq.top().first;
            }

            if(max_pq.empty())
            {
                max_order=nums[end];
            }
            else
            {
                max_order=max_pq.top().first;
            }
            //cout << start << ' ' << end << ' ' << min_order <<' ' << max_order<< '\n';

            if(abs(max(max_order,nums[end])-min(min_order,nums[end]))<=limit)
            {
                min_pq.push({-nums[end],end});
                max_pq.push({nums[end],end});
                answer=max(answer,end-start+1);
                end++;
                //cout << answer << " 갱신\n";
            }
            else
            {
                start++;
            }
        }


        return answer;
    }
};