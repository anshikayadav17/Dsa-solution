class Solution {
public:
    int rows, cols, food;
    vector<vector<int>> mouseMoves, catMoves;
    vector<int8_t> memo;

    int getIndex(int mouse, int cat, int turn, int moves) {
        return (((moves * 2 + turn) * 64 + mouse) * 64 + cat);
    }

    bool dfs(int mouse, int cat, int turn, int moves) {
        if (mouse == food) return true;
        if (cat == food || mouse == cat) return false;
        if (moves >= 1000) return false;

        int idx = getIndex(mouse, cat, turn, moves);

        if (memo[idx] != -1)
            return memo[idx];

        if (turn == 0) {
            // Mouse's turn: maximize the chance of winning.
            for (int next : mouseMoves[mouse]) {
                if (dfs(next, cat, 1, moves + 1))
                    return memo[idx] = 1;
            }

            return memo[idx] = 0;
        } 
        else {
            // Cat's turn: minimize the mouse's chance of winning.
            for (int next : catMoves[cat]) {
                if (!dfs(mouse, next, 0, moves + 1))
                    return memo[idx] = 0;
            }

            return memo[idx] = 1;
        }
    }

    bool canMouseWin(vector<string>& grid, int catJump, int mouseJump) {
        rows = grid.size();
        cols = grid[0].size();

        int mouse = -1, cat = -1;
        food = -1;

        int total = rows * cols;

        mouseMoves.assign(total, {});
        catMoves.assign(total, {});

        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                int pos = i * cols + j;

                if (grid[i][j] == '#')
                    continue;

                if (grid[i][j] == 'M') mouse = pos;
                if (grid[i][j] == 'C') cat = pos;
                if (grid[i][j] == 'F') food = pos;

                mouseMoves[pos].push_back(pos);
                catMoves[pos].push_back(pos);

                for (int d = 0; d < 4; d++) {
                    for (int step = 1; step <= mouseJump; step++) {
                        int x = i + dx[d] * step;
                        int y = j + dy[d] * step;

                        if (x < 0 || x >= rows ||
                            y < 0 || y >= cols ||
                            grid[x][y] == '#')
                            break;

                        mouseMoves[pos].push_back(x * cols + y);
                    }

                    for (int step = 1; step <= catJump; step++) {
                        int x = i + dx[d] * step;
                        int y = j + dy[d] * step;

                        if (x < 0 || x >= rows ||
                            y < 0 || y >= cols ||
                            grid[x][y] == '#')
                            break;

                        catMoves[pos].push_back(x * cols + y);
                    }
                }
            }
        }

        memo.assign(1000 * 2 * 64 * 64, -1);

        return dfs(mouse, cat, 0, 0);
    }
};
