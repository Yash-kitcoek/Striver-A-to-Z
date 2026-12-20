
#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<vector<int>> updatedMatrix(vector<vector<int>> &mat) {

    int n = mat.size();
    int m = mat[0].size();

    vector<vector<int>> dist(n, vector<int>(m, -1));

    queue<pair<int, int>> q;

    // Step 1: Find all zeroes
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {

            if(mat[i][j] == 0) {
                q.push({i,j});
                dist[i][j] = 0;
            }
        }
    }

    // Step 2: Directions
    int delRow[] = {-1,1,0,0};
    int delCol[] = {0,0,-1,1};

    // Step 3: BFS
    while(!q.empty()) {

        auto front = q.front();
        q.pop();

        int row = front.first;
        int col = front.second;

        for(int i=0; i<4; i++) {

            int nrow = row + delRow[i];
            int ncol = col + delCol[i];

            if(nrow >= 0 && nrow < n &&
               ncol >= 0 && ncol < m &&
               dist[nrow][ncol] == -1) {

                dist[nrow][ncol] = dist[row][col] + 1;

                q.push({nrow,ncol});
            }
        }
    }

    return dist;
}

int main() {

    vector<vector<int>> mat = {
        {0,0,0},
        {0,1,0},
        {0,0,0}
    };

    vector<vector<int>> ans = updatedMatrix(mat);

    // Print answer
    for(int i=0; i<ans.size(); i++) {

        for(int j=0; j<ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}

