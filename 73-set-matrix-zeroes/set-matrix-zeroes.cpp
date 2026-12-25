class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int r = matrix.size();
        int c = matrix[0].size();
        int box = 1;
// mark
        for(int i = 0; i < r; i++){
            if(matrix[i][0] == 0) box = 0;
            for(int j = 1; j < c; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }

            }
        }
// now kick it;
    for(int i = r -1; i >= 0; i--){
        for(int j = c - 1; j > 0; j--){
            if(matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;
        }
        if(box == 0) matrix[i][0] = 0;

    }


    }
};