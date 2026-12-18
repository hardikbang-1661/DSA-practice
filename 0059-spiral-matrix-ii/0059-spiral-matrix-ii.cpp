class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> vec(n,vector<int> (n,0));
        int k=0;
        int top=0;
        int bottom=n-1;
        int left=0;
        int right=n-1;
        while(top<=bottom && left<=right){
            for(int col=left;col<=right;col++){
                vec[top][col]=++k;
            }
            top++;
            for(int row=top;row<=bottom;row++){
                vec[row][right]=++k;
            }
            right--;
            if(top<=bottom){
                for(int i=right;i>=left;i--){
                    vec[bottom][i]=++k;
                }
                bottom--;
            }
            if(left<=right){
                for(int i=bottom;i>=top;i--){
                    vec[i][left]=++k;
                }
                left++;
            }
        }
        return vec;
    }
};