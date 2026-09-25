// Chaking the graph have any cycle or not usong BFS algo
#include <iostream>
#include <vector>
#include<queue>

using namespace std;

// class Solution {
// public:
// bool chaking(int x,vector<int>&vis,vector<int> adj[]){
//     vis[x]=1;
//     queue<pair<int,int>>q;
//     q.push({x,-1});

//     while(!q.empty()){
//         int node = q.front().first;
//         int parent = q.front().second;
//         q.pop();
//         for(auto i : adj[node]){
//             if(vis[i]==0){
//                 vis[i]=1;
//                 q.push({i,node});
//             }
//             else if(parent !=i){
//                 return true;
//             }
//         }
//     }
//     return false;
// }

// bool isCycle(int V, vector<int> adj[]) {
//         vector<int>vis(V,0);
//         for(int i=0 ;i<V;i++){
//             if(vis[i]==0){
//                 if(chaking(i,vis,adj)){
//                     return true;
//                 }
//             }
//         }
//         return false;
//     }
// };

//  DFS

class Solution {
public:

    
bool helper (int noed,vector<int> adj[],vector<int>&vis,int parent){
    vis[noed]=1;
    for(auto i : adj[noed]){
        if(vis[i]==0){
           if( helper(i,adj,vis,noed)){
             return true;
           }
        }else if(i!=parent){
            return true;
        }
    }
    return false;

}
bool isCycle(int V, vector<int> adj[]) {

    vector<int>vis(V,0);

    for (int i=0;i<V;i++){

        if(vis[i]==0){

           if(helper(i,adj,vis,-1)){
            return true;
           }
        }
    }
    return false;
}

};

int main() {
    Solution solver;

    int V = 4;
    
    vector<int> adj[V];

// // 0 -- 1
//     adj[0].push_back(1);
//     adj[1].push_back(0);

//     // 0 -- 2
//     adj[0].push_back(2);
//     adj[2].push_back(0);

//     // 1 -- 2
//     adj[1].push_back(2);
//     adj[2].push_back(1);

//     // 2 -- 3
//     adj[2].push_back(3);
//     adj[3].push_back(2);



 // 0 -- 1
    adj[0].push_back(1);
    adj[1].push_back(0);

    // 1 -- 2
    adj[1].push_back(2);
    adj[2].push_back(1);

    // 2 -- 3
    adj[2].push_back(3);
    adj[3].push_back(2);






    bool hasCycle = solver.isCycle(V, adj);

    cout << (hasCycle ? "true" : "false") << endl;

    return 0;
}