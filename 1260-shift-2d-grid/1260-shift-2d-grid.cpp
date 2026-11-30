class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        k %= grid.size() * grid[0].size();
        while(k!=0){
            int temp =grid[0][0];
            for(int i = 0 ; i < grid.size();i++){
                for(int j = 0 ; j < grid[0].size(); j++){
                    if(!(i == 0 && j == 0)){
                        int temp2 = grid[i][j];
                        grid[i][j] = temp;
                        temp = temp2;
                    }
                    if(i == grid.size()-1 && j == grid[0].size()-1){
                        grid[0][0] = temp;
                    }
                }
            }
            k--;
        }
        return grid;
        
    }
};