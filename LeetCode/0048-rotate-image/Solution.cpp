class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                int a = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = a;
            }
        }

        int col = 0;
        while(col < n/2){
            for(int i = 0; i < n; i++){
                swap(matrix[i][col],matrix[i][n-col-1]);
            }
            col++;
        }
        
    }
};