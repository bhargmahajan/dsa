#ifndef GRAPHPROBLEMS_H
#define GRAPHPROBLEMS_H

#include <bits/stdc++.h>

using namespace std;

/*
 * @author: Bharg Mahajan
 * @description: This class contains Graph Problems.
 */
class GraphProblems
{
    /*
     * @brief Determines the minimum number of minutes that must pass until all oranges are rotten.
     * @param grid A 2D vector representing the grid of oranges.
     * @return The minimum number of minutes, or -1 if it's impossible for all oranges to rot.
     * @time_complexity: O(m * n)
     * @space_complexity: O(m * n)
     */
    int orangesRotting(vector<vector<int>> &grid)
    {
        int minutes = 0, m = grid.size(), n = grid[0].size(), fresh = 0;
        queue<pair<int, int>> q;

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == 2)
                    q.push({i, j});
                else if (grid[i][j] == 1)
                    fresh++;
            }
        }

        vector<int> row = {1, -1, 0, 0};
        vector<int> col = {0, 0, 1, -1};

        while (!q.empty() && fresh > 0)
        {
            int level = q.size();

            for (int cnt = 0; cnt < level; cnt++)
            {
                auto [r, c] = q.front();
                q.pop();

                for (int dir = 0; dir < 4; dir++)
                {
                    int newR = row[dir] + r, newC = col[dir] + c;
                    if (newR >= 0 && newC >= 0 && newR < m && newC < n &&
                        grid[newR][newC] == 1)
                    {
                        grid[newR][newC] = 2;
                        q.push({newR, newC});
                        fresh--;
                    }
                }
            }
            minutes++;
        }

        if (fresh > 0)
            return -1;

        return minutes;
    }

    /*
     * @brief Performs a breadth-first search (BFS) to mark all connected land cells as visited.
     * @param startRow The starting row index for the BFS.
     * @param startCol The starting column index for the BFS.
     * @param grid A 2D vector representing the grid of land and water.
     * @param visited A 2D vector to keep track of visited cells.
     */
    void bfs(int startRow, int startCol, const vector<vector<char>> &grid,
             vector<vector<bool>> &visited)
    {
        int m = grid.size(), n = grid[0].size();
        queue<pair<int, int>> q;
        visited[startRow][startCol] = true;
        q.push({startRow, startCol});

        while (!q.empty())
        {
            auto [r, c] = q.front();
            q.pop();

            for (int dr = -1; dr <= 1; ++dr)
            {
                for (int dc = -1; dc <= 1; ++dc)
                {
                    // Zero movement points back to the current cell.
                    if (dr == 0 && dc == 0)
                    {
                        continue;
                    }

                    int newR = dr + r, newC = dc + c;
                    if (newR < 0 || newR >= m || newC < 0 || newC >= n)
                        continue;

                    if (grid[newR][newC] == '1' && !visited[newR][newC])
                    {
                        visited[newR][newC] = true;
                        q.push({newR, newC});
                    }
                }
            }
        }
    }

    /*
     * @brief Counts the number of islands in a 2D grid.
     * @param grid A 2D vector representing the grid of land and water.
     * @return The number of islands in the grid.
     * @time_complexity: O(m * n)
     * @space_complexity: O(m * n)
     */
    int numIslands(vector<vector<char>> &grid)
    {
        int m = grid.size(), n = grid[0].size(), islands = 0;
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == '1' && !visited[i][j])
                {
                    islands++;
                    bfs(i, j, grid, visited);
                }
            }
        }

        return islands;
    }
};

#endif