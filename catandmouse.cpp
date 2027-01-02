class Solution {
public:
    int rows, cols, food;
    vector<vector<int>> mouseMoves, catMoves;
    vector<int> memo;

    int encode(int mouse, int cat, int turn) {
        return (mouse * rows * cols + cat) * 2 + turn;
    }

    bool dfs(int mouse, int cat, int turn, int moves) {
        if (cat == mouse || cat == food || moves >= 1000)
            return false;

        if (mouse == food)
            return true;

        int key = encode(mouse, cat, turn);

        if (memo[key] != -1)
            return memo[key];

        if (turn == 0) {
            for (int next : mouseMoves[mouse]) {
                if (dfs(next, cat, 1, moves + 1))
                    return memo[key] = true;
            }
            return memo[key] = false;
        } 
        else {
            for (int next : catMoves[cat]) {
                if (!dfs(mouse, next, 0, moves + 1))
                    return memo[key] = false;
            }
            return memo[key] = true;
        }
    }

    bool canMouseWin(vector<string>& grid, int catJump, int mouseJump) {
        rows = grid.size();
        cols = grid[0].size();

        int mouse = -1, cat = -1;
        food = -1;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 'M')
                    mouse = i * cols + j;
                else if (grid[i][j] == 'C')
                    cat = i * cols + j;
                else if (grid[i][j] == 'F')
                    food = i * cols + j;
            }
        }

        int total = rows * cols;

        mouseMoves.resize(total);
        catMoves.resize(total);

        int dx[] = {0, 0, 1, -1};
        int dy[] = {1, -1, 0, 0};

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '#')
                    continue;

                int pos = i * cols + j;

                mouseMoves[pos].push_back(pos);
                catMoves[pos].push_back(pos);

                for (int d = 0; d < 4; d++) {
                    for (int step = 1; step <= mouseJump; step++) {
                        int x = i + dx[d] * step;
                        int y = j + dy[d] * step;

                        if (x < 0 || x >= rows || y < 0 || y >= cols || grid[x][y] == '#')
                            break;

                        mouseMoves[pos].push_back(x * cols + y);
                    }

                    for (int step = 1; step <= catJump; step++) {
                        int x = i + dx[d] * step;
                        int y = j + dy[d] * step;

                        if (x < 0 || x >= rows || y < 0 || y >= cols || grid[x][y] == '#')
                            break;

                        catMoves[pos].push_back(x * cols + y);
                    }
                }
            }
        }

        memo.assign(total * total * 2, -1);

        return dfs(mouse, cat, 0, 0);
    }
};
