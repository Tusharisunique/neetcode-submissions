class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(),n = matrix[0].size();
        //O(log(m*n));
        int l = 0,r = (m*n)-1;

        while(l<=r){
            int mid = l+(r-l)/2;
            int i = mid/n, j = mid%n;
            int ele = matrix[i][j];
            if(target == ele) return true;
            else if(target < ele) r = mid-1;
            else l = mid+1;
        }

        return false;
    }
};
