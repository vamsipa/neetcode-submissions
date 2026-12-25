class Solution {
public:

    bool biSearch(std::vector<std::vector<int>>& mat, int tgt, int m, int n, std::pair<int, int> si, std::pair<int, int> ei) {

        while(si.first <= ei.first) {
            int mid = si.first + (ei.first-si.first)/2;

            if(mat[mid][si.second] == tgt)
                return 1;
            else if(tgt < mat[mid][si.second]) {
                ei.first = mid-1;
            } else {
                si.first = mid+1;
            }
        }


        si.second = 0;
        ei.second = n-2;

        while(si.second <= ei.second) {
            int mid = si.second + (ei.second-si.second)/2;

            if(mat[si.first][mid] == tgt)
                return 1;
            else if(tgt < mat[si.first][mid]) {
                ei.second = mid-1;
            } else {
                si.second = mid+1;
            }
        }


        return 0;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        if(target < matrix[0][0] || target > matrix[m-1][n-1]) {
            return 0;
        }


        return(biSearch(matrix, target, m, n, std::make_pair(0, n-1), std::make_pair(m-1, n-1)));
        
    }
};
