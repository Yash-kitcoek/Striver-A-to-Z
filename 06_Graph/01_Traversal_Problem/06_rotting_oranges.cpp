
#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int rotting_oranges(vector<vector<int>> &grid) {

    if(grid.empty() || grid[0].empty())
        return 0;

    int n = grid.size();
    int m = grid[0].size();

    queue<pair<pair<int, int>,int>> q;

    int fresh = 0;

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {

            if(grid[i][j] == 2) {
                q.push({{i,j},0});
            }
            else if(grid[i][j] == 1) {
                fresh++;
            }
        }
    }

    int minutes = 0;

    int delRow[] = {-1,1,0,0};
    int delCol[] = {0,0,-1,1};

    while(!q.empty()) {

        auto front = q.front();
        q.pop();

        int row = front.first.first;
        int col = front.first.second;
        int time = front.second;

        minutes = max(minutes, time);

        for(int i=0; i<4; i++) {

            int nrow = row + delRow[i];
            int ncol = col + delCol[i];

            if(nrow >= 0 && nrow < n &&
               ncol >= 0 && ncol < m &&
               grid[nrow][ncol] == 1) {

                grid[nrow][ncol] = 2;

                fresh--;

                q.push({{nrow,ncol},time+1});
            }
        }
    }

    if(fresh > 0)
        return -1;

    return minutes;
}

int main() {

    vector<vector<int>> grid = {
        {2,1,1},
        {1,1,0},
        {0,1,1}
    };

    cout << rotting_oranges(grid);

    return 0;
}
