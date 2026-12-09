class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>> answer;
        int n=nums1.size();
        int m=nums2.size();
        priority_queue<pair<long long int,long long int>> pq;

        int limitRow = min(n, k);
        for(int i=0;i<limitRow;i++)
        {
            pq.push({-(1LL*nums1[i]+nums2[0]), 1LL*i*m});
        }

        while(!pq.empty() && k!=0)
        {
            int x=pq.top().second/m;
            int y=pq.top().second%m;
            answer.push_back({nums1[x],nums2[y]});
            pq.pop();

            if(y+1<m)
            {
                pq.push({-(1LL*nums1[x]+nums2[y+1]), 1LL*x*m+(y+1)});
            }
            k--;
        }
        return answer;
    }
};