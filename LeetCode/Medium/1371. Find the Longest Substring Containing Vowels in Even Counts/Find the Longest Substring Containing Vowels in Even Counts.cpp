class Solution {
public:
    int findTheLongestSubstring(string s) {
        int answer=0;
        int n=s.length();
        int mask=0;

        vector<int> v(32,-2);
        unordered_map<char,int> um;
        um.insert({'a',0}); um.insert({'e',1}); um.insert({'i',2}); um.insert({'o',3}); um.insert({'u',4});
        v[0]=-1;

        for(int i=0;i<n;i++)
        {
            if(um.find(s[i])!=um.end())
            {
                mask=(mask^(1<<um[s[i]]));
            }

            if(v[mask]==-2)
            {
                v[mask]=i;
            }
            else
            {
                answer=max(answer,i-v[mask]);
            }
        }

        return answer;
    }
};