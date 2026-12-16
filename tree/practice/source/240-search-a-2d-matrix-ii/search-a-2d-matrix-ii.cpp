class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(int i=0;i<matrix.size();i++){
          int l=0;
            int r=matrix[0].size();
            while(l<r){   
                int mid=(l+r)/2;
                if(matrix[i][mid]<target){
                    l=mid+1;
                }
                else if(matrix[i][mid]>target){
                    r=mid;
                }
                else{
                    return true;
                }
            }

        }
        return false;
    }
};