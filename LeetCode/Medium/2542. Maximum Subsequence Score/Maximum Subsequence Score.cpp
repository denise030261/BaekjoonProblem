class Solution {
public:
    static bool compare(pair<pair<int,int>,int> a, pair<pair<int,int>,int> b)
    {
        if(a.first.second==b.first.second)
        {
            a.first.first>b.first.first;
        }
        return a.first.second>b.first.second;
    }

    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        long long answer=0;
        int n=nums1.size();
        
        vector<pair<pair<int,int>,int>> v;
        for(int i=0;i<n;i++)
        {
            v.push_back({{nums1[i],nums2[i]},i});
        }
        sort(v.begin(), v.end(), compare);
        
        priority_queue<int> pq;
        long long sum=0;
        for(int i=0;i<k;i++)
        {
            sum+=v[i].first.first;
            pq.push(-v[i].first.first);
        }

        answer=max(answer,(long long)(sum*v[k-1].first.second));
        for(int i=k;i<n;i++)
        {
            pq.push(-v[i].first.first);
            sum+=v[i].first.first;
            sum+=pq.top();
            pq.pop();

            answer=max(answer,(long long)(sum*v[i].first.second));
        }

        return answer;
    }
};