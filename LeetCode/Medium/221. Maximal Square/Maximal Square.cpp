class Solution {
public:
    int answer=0;
    int n=-1;
    int m=-1;
    
    void Square(vector<vector<char>>& matrix, int min_range, int max_range)
    {
        if(max_range>min(n,m) || min_range>max_range)
        {
            return;
        }
        int mid_range=(min_range+max_range)/2;
        bool possible=false;

        for(int i=0;i<n;i++)
        {
            if(possible) break;

            for(int j=0;j<m;j++)
            {
                if(possible) break;

                possible=One(matrix,i,j,mid_range);
            }
        }

        if(possible)
        {
            answer=max(answer,mid_range);
            Square(matrix,mid_range+1,max_range);
        }
        else
        {
            Square(matrix,min_range,mid_range-1);
        }
    }

    bool One(vector<vector<char>>& matrix, int x,int y,int range)
    {
        if(x+range>n || y+range>m)
        {
            return false;
        }

        for(int i=x;i<x+range;i++)
        {
            for(int j=y;j<y+range;j++)
            {
                if(matrix[i][j]!='1')
                {
                    return false;
                }
            }
        }

        return true;
    }
    
    int maximalSquare(vector<vector<char>>& matrix) {
        n=matrix.size();
        m=matrix[0].size();

        Square(matrix,1,min(n,m));

        return answer*answer;
    }
};