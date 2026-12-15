class Solution {
public:

    void dfs(vector<vector<int>>& grid,vector<vector<int>>& visited,int row,int column,int& number){
       if(row>=grid.size() || row <0 || column >=grid[0].size() || column < 0){
        return;
       }
       else if(grid[row][column]==0){
        return;
       }
       else if(visited[row][column]==1){
        return;
       }
       else{
        visited[row][column]=1;
        number++;
        dfs(grid,visited,row-1,column,number); 
        dfs(grid,visited,row,column-1,number); 
        dfs(grid,visited,row+1,column,number); 
        dfs(grid,visited,row,column+1,number); 
       }
    }


    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int ans=0;;

        vector<vector<int>> visited(grid.size(),vector<int>(grid[0].size(),0));

        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                int number=0;
                if(grid[i][j]==0){
                    continue;
                }
                else if(visited[i][j]==1){
                    continue;
                }
                else{
                    dfs(grid,visited,i,j,number);
                }

                ans=max(ans,number);
            }
        }

        return ans;
        
    }
};



   

   
