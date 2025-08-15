class Solution
{
public:
    bool isValidSudoku(vector<vector<char>> &board)
    {
        unordered_map<int, set<char>> rowdigit;
        unordered_map<int, set<char>> coldigit;
        unordered_map<string, set<char>> innerbox;

        int n = board.size();
        int m = board[0].size();

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (board[i][j] == '.')
                    continue;
                char digit = board[i][j];
                string boxindex = to_string(i / 3) + to_string(j / 3);
                if (rowdigit[i].count(digit) || coldigit[j].count(digit) || innerbox[boxindex].count(digit))
                    return false;
                rowdigit[i].insert(digit);
                coldigit[j].insert(digit);
                innerbox[boxindex].insert(digit);
            }
        }
        return true;
    }
};