class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        vector<int> arr;
        int top = 0;
        int left = 0;
        int bottom = matrix.size() - 1;
        int right = matrix[0].size() - 1;

        while(top <= bottom && left <= right){
            //left to right first row
            for(int i = left; i <= right; i++){
                arr.push_back(matrix[top][i]);
            }
            top++;
            //ending column 
            for(int i = top; i <= bottom; i++){
                arr.push_back(matrix[i][right]);
            }
            right--;
            //ending row
            if(top <= bottom){
                for(int i = right; i >= left; i--){
                    arr.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            //starting column
            if(left <= right){

                for(int i = bottom; i >= top; i--){
                    arr.push_back(matrix[i][left]);
                }
                left++;
            }    
        }
        return arr;
    }
};