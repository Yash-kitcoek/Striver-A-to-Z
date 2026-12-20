
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve(vector<vector<char>>& board) {

    int n = board.size();
    int m = board[0].size();

    queue<pair<int,int>> q;

    // Step 1: Check boundary O

    // First and last row
    for(int j = 0; j < m; j++) {

        if(board[0][j] == 'O') {
            q.push({0,j});
            board[0][j] = 'S';
        }

        if(board[n-1][j] == 'O') {
            q.push({n-1,j});
            board[n-1][j] = 'S';
        }
    }

    // First and last column
    for(int i = 0; i < n; i++) {

        if(board[i][0] == 'O') {
            q.push({i,0});
            board[i][0] = 'S';
        }

        if(board[i][m-1] == 'O') {
            q.push({i,m-1});
            board[i][m-1] = 'S';
        }
    }

    // Step 2: BFS

    int delRow[] = {-1,1,0,0};
    int delCol[] = {0,0,-1,1};

    while(!q.empty()) {

        auto front = q.front();
        q.pop();

        int row = front.first;
        int col = front.second;

        for(int i = 0; i < 4; i++) {

            int nrow = row + delRow[i];
            int ncol = col + delCol[i];

            if(nrow >= 0 && nrow < n &&
               ncol >= 0 && ncol < m &&
               board[nrow][ncol] == 'O') {

                board[nrow][ncol] = 'S';
                q.push({nrow,ncol});
            }
        }
    }

    // Step 3: Convert O to X and S to O

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(board[i][j] == 'O') {
                board[i][j] = 'X';
            }
            else if(board[i][j] == 'S') {
                board[i][j] = 'O';
            }
        }
    }
}

int main() {

    int n, m;

    cout << "Enter rows and columns: ";
    cin >> n >> m;

    vector<vector<char>> board(n, vector<char>(m));

    cout << "Enter matrix (X and O):\n";

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> board[i][j];
        }
    }

    solve(board);

    cout << "\nUpdated Matrix:\n";

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
