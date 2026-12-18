class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string answer="";
        int n=strs.size();
        int m=INT_MAX;

        for(int i=0;i<n;i++)
        {
            m=strs[i].length();
        }

        for(int i=0;i<m;i++)
        {
            bool correct=true;
            char c=strs[0][i];
            for(int j=1;j<n;j++)
            {
                if(c!=strs[j][i])
                {
                    correct=false;
                    break;
                }
            }

            if(correct)
            {
                answer+=c;
            }
            else
            {
                break;
            }
        }
        return answer;
    }
};