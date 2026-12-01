
#include <bits/stdc++.h>
using namespace std;

int x[4] = {-1, 1, 0, 0};
int y[4] = {0, 0, -1, 1};

bool isValid(int row, int rc, int col, int cc)
{
    if (rc < 0 || rc >= row || cc < 0 || cc >= col)
        return false;

    return true;
}

bool bfs(vector<vector<int>> &matrix, int row, int col, int mid)
{
    if (matrix[0][0] > mid)
        return false;

    vector<vector<int>> visited(row, vector<int>(col, 0));

    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = 1;

    while (!q.empty())
    {
        auto p = q.front();
        q.pop();

        int r = p.first;
        int c = p.second;

        if (r == row - 1 && c == col - 1)
            return true;

        for (int k = 0; k < 4; k++)
        {
            int row_co = r + x[k];
            int col_co = c + y[k];

            if (isValid(row, row_co, col, col_co) &&
                visited[row_co][col_co] == 0 &&
                matrix[row_co][col_co] <= mid)
            {
                q.push({row_co, col_co});
                visited[row_co][col_co] = 1;
            }
        }
    }

    return false;
}

int swim(vector<vector<int>> &matrix)
{
    int row = matrix.size();
    int col = matrix[0].size();

    int low = matrix[0][0];
    int high = matrix[0][0];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            high = max(high, matrix[i][j]);
        }
    }

    int res = high;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (bfs(matrix, row, col, mid))
        {
            res = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return res;
}

int main()
{
    vector<vector<int>> grid = {
        {0, 1, 2, 3, 4},
        {24, 23, 22, 21, 5},
        {12, 13, 14, 15, 16},
        {11, 17, 18, 19, 20},
        {10, 9, 8, 7, 6}};

    cout << swim(grid);

    return 0;
}
