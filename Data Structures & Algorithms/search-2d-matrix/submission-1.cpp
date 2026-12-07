//TC:O(log(m*n))
/*Because binary search is performed on the total number of elements(n*m)  */
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
       int n=matrix.size();
       int m=matrix[0].size();
       int high=n*m-1;
       int low=0;
       while(low<=high)
       {
        int mid=(low+high)/2;
        int r=mid/m;
        int c=mid%m;
        if(matrix[r][c]==target)
        {
            return true;
        }
        else if(matrix[r][c]<target)
        {
            low=mid+1;
        }
        else{
            high=mid-1;
        }
       }
       return false;
    }
};
