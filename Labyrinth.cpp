#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (auto &row : grid) cin >> row;

    int startRow, startCol, endRow, endCol;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'A')
                startRow = i, startCol = j;

            if (grid[i][j] == 'B')
                endRow = i, endCol = j;
        }
    }

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    char moves[] = {'U', 'D', 'L', 'R'};

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<pair<int,int>>> parent(n, vector<pair<int,int>>(m));
    vector<vector<char>> direction(n, vector<char>(m));

    queue<pair<int,int>> q;
    q.push({startRow, startCol});
    visited[startRow][startCol] = true;

    while (!q.empty()) {
        auto [currentRow, currentCol] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++) {
            int nextRow = currentRow + dx[k];
            int nextCol = currentCol + dy[k];

            if (nextRow < 0 || nextRow >= n ||
                nextCol < 0 || nextCol >= m)
                continue;

            if (grid[nextRow][nextCol] == '#' ||
                visited[nextRow][nextCol])
                continue;

            visited[nextRow][nextCol] = true;
            parent[nextRow][nextCol] = {currentRow, currentCol};
            direction[nextRow][nextCol] = moves[k];

            q.push({nextRow, nextCol});
        }
    }

    if (!visited[endRow][endCol]) {
        cout << "NO\n";
        return 0;
    }

    string path;
    int currentRow = endRow;
    int currentCol = endCol;

    while (currentRow != startRow || currentCol != startCol) {
        path += direction[currentRow][currentCol];

        auto [parentRow, parentCol] = parent[currentRow][currentCol];

        currentRow = parentRow;
        currentCol = parentCol;
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";

    return 0;
}

