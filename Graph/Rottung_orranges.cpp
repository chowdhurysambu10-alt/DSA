#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();
        int fresh=0;
        queue<pair<pair<int,int>, int>> q;
        int time=0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i=0;i<n;i++){
            for(int j=0;j<m; j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                    vis[i][j] = 2;
                }
                if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        int ans = 0;
        
        while(q.size()!=0){
            int node1 =q.front().first.first;
            int node2 =q.front().first.second;
            int t = q.front().second;
            q.pop();

            ans = max(ans,t);
            
           
            if(node1+1 <n && vis[node1+1][node2]!=2 && grid[node1+1][node2]==1){
                q.push({{node1+1,node2},t+1});
                vis[node1+1][node2]=2;
                fresh--;
            }

            if(node1-1 >=0 && vis[node1-1][node2]!=2 && grid[node1-1][node2]==1){
                q.push({{node1-1,node2},t+1});
                vis[node1-1][node2]=2;
                fresh--;
            }


            if(node2+1 <m && vis[node1][node2+1]!=2 && grid[node1][node2+1]==1){ //.  RIGHT
                q.push({{node1,node2+1},t+1});
                vis[node1][node2+1]=2;
                fresh--;
            }

            if(node2-1 >=0 && vis[node1][node2-1]!=2 && grid[node1][node2-1]==1){         //  LEFT
                q.push({{node1,node2-1},t+1});
                vis[node1][node2-1]=2;
                fresh--;
            }

        }
          if(fresh>0){
            return -1;
        }
        return ans; 
    }
       
};

int main() {
    Solution solver;

    // Example 1 setup
    vector<vector<int>> grid = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    int result = solver.orangesRotting(grid);
    cout << "Minutes: " << result << endl;

    return 0;
}