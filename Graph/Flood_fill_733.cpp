#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void helper(vector<vector<int>>& image,int sr, int sc, int color,int x){

        if(sr >=image.size() || sc >=image[0].size() || image[sr][sc]!=x){
            return ;
        }
        image[sr][sc]=color;
        helper(image,sr,sc+1,color,x);
        helper(image,sr,sc-1,color,x);
        helper(image,sr+1,sc,color,x);
        helper(image,sr-1,sc,color,x);

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int x = image[sr][sc];

        if(image[sr][sc]!=color){
            helper(image,sr,sc,color,x);
        }
        return image;
    }
};

int main() {
    Solution solver;

    // Example 1 setup
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };
    int sr = 1, sc = 1, color = 2;
    
    vector<vector<int>> result = solver.floodFill(image, sr, sc, color);

    // Print the output grid
    for (const auto& row : result) {
        for (int pixel : row) {
            cout << pixel << " ";
        }
        cout << "\n";
    }

    return 0;
}