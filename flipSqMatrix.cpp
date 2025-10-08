class Solution {
public:
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        for(int i=0;i<k/2;i++){
            for(int j=0;j<k;j++){
                int temp=grid[x+i][y+j-1];
                grid[x+i][y+j-1]=grid[x+k-i-1][y+j-1];
                grid[x+k-i][y+j-1]=temp;
            }
        }
        return grid;

    }
};
