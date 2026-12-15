class Solution {
public:

     void dfs(vector<vector<int>>& image,vector<vector<int>>& visited, int i, int j, int color,int oldcolor){
    
        if(i>=image.size() || i<0 || j>=image[0].size() || j<0){
            return;
        }

        else if(image[i][j]!=oldcolor){
            return;
        }

        else if(visited[i][j]==1){
            return;
        }

        else{
            visited[i][j]=1;

            image[i][j]=color;
            dfs(image,visited,i+1,j,color,oldcolor);
             dfs(image,visited,i,j+1,color,oldcolor);
              dfs(image,visited,i-1,j,color,oldcolor);
               dfs(image,visited,i,j-1,color,oldcolor);

            return;
        }

     }
     


    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        vector<vector<int>> visited(image.size(),vector<int>(image[0].size(),0));

        int oldcolor=image[sr][sc];
   
        dfs(image,visited,sr,sc,color,oldcolor);

        return image;
    
    }
};
