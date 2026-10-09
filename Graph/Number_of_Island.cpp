#include <iostream>
#include <vector>

using namespace std;

class Solution {

void dfs(int i, int j,vector<vector<char>>& grid,vector<vector<int>>& vis,int n,int m){
        
        if(i < 0 || j < 0 || i>=n || j>=m || grid[i][j]=='0'||vis[i][j]==1){
            return ;
        }
            vis[i][j]=1;
            dfs(i-1,j,grid,vis,n,m);
            dfs(i+1,j,grid,vis,n,m);
            dfs(i,j-1,grid,vis,n,m);
            dfs(i,j+1,grid,vis,n,m);
    }
    
public:

    int numIslands(vector<vector<char>>& grid) {
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>>vis(n,vector<int>(m,0));
    int count=0;

    for(int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            if(grid[i][j]=='1' && vis[i][j] != 1 ){
                count++;
                dfs(i,j,grid,vis,n,m);
            }
        }
    }
    return count;
        
    }
};

int main() {
    // Example test case from LeetCode
    vector<vector<char>> grid = {
        {'1', '1', '1', '1', '0'},
        {'1', '1', '0', '1', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '0', '0', '0'}
    };
    Solution solution;
    int result = solution.numIslands(grid);

    cout << "Number of Islands: " << result << endl;

    return 0;
}