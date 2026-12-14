class Solution {
public:
    int r,c;

int pyramidnumber(vector<vector<int>>grid){
    int result = 0;
        for(int i = 1;i<r;i++){
            for(int j = 1;j<c-1;j++){
                if(grid[i][j]&&grid[i-1][j]){
                    grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    result+=grid[i][j]-1;//height at that grid -1 ==> number of pyramid in that height
                }
            }
        }
        return result;
}
    int countPyramids(vector<vector<int>>& grid) {
         r = grid.size();
         c = grid[0].size();
        int result=pyramidnumber(grid);
            reverse(grid.begin(),grid.end());
        result+=    pyramidnumber(grid);
        return result;
    }
};