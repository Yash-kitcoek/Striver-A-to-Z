
#include<iostream>
#include<vector>
using namespace std;

void dfs(int row, int col, vector<vector<int>> &image,
         int initialcolor, int newColor) {

    int n = image.size();
    int m = image[0].size();

    image[row][col] = newColor;

    int delrow[] = {-1,1,0,0};
    int delcol[] = {0,0,-1,1};

    for(int i = 0; i < 4; i++) {

        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if(nrow >= 0 && nrow < n &&
           ncol >= 0 && ncol < m &&
           image[nrow][ncol] == initialcolor) {

            dfs(nrow, ncol, image, initialcolor, newColor);
        }
    }
}

vector<vector<int>> floodFill(int sr, int sc,
                              vector<vector<int>> image, int color) {

    int initialcolor = image[sr][sc];

    if(initialcolor == color) {
        return image;
    }

    dfs(sr, sc, image, initialcolor, color);

    return image;
}

int main() {

    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };

    int sr = 1;
    int sc = 1;
    int color = 2;

    vector<vector<int>> ans = floodFill(sr, sc, image, color);

    cout << "Flood Fill Result:" << endl;

    for(int i = 0; i < ans.size(); i++) {
        for(int j = 0; j < ans[0].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
