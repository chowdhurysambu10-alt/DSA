#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:

    void dfs(int node,vector<int> list[],vector<int>&vis){
      vis[node]=1;
      for(int x : list[node]){
        if(vis[x]==0){
            dfs(x,list,vis);
        }
      }
    }

    int numProvinces(vector<vector<int>>& isConnected, int V) {
        vector<int>list[V];
        for(int i=0;i<V;i++){
            for(int j=0;j<V;j++){
                if(isConnected[i][j] == 1 && i != j) {
                list[i].push_back(j);
                }
            }
        }
        vector<int>vis(V,0);
        int count=0;
        for(int i=0;i<vis.size();i++){
            if(vis[i]==0){
                count++;
                dfs(i,list,vis);
            }
        }
        return count;
    }
};

int main() {
    int V = 4;
   
    vector<vector<int>> isConnected = {
        {1, 1, 0},
        {1, 1, 0},
        {0, 0, 1},
        {0, 3, 6}
    };

    Solution sol;
    int result = sol.numProvinces(isConnected, V);

    cout << "Number of Provinces: " << result << endl; 

    return 0;
}



// #include<iostream>
// #include <vector>

// using namespace std;

// int main(){

//     vector<vector<int>>arr={{1,2},{2,1}};

//     // for (int i=0;i<2;i++){
//     //     for(int j=0;j<2;j++){
//     //         // cout<<arr[i][j]<<' ';
//     //     }
//     //     // cout<<"\n";
//     // }


//     vector<int> list[2];

//     for (int i=0;i<2;i++){
//         for (int j=0;j<2;j++){
//             list[i].push_back(arr[i][j]);
//         }
//     }


//     for (int i=0;i<2;i++){
//         for (int j=0;j<2;j++){
//             cout<<list[i][j];
// //         }
// //     }




//     return 0;
// }