class Solution {
public:
    bool exist(vector<vector<char>>& board, string word)
    {
        for(int y = 0; y < board.size(); y++)
        {
            for(int x = 0; x < board[0].size(); x++)
            {
                if(board[y][x] == word[0])
                {
                    set<vector<int>> check;
                    if(search(board, word, 0, y, x, check)) return true;
                }
            }
        }

        return false;

    }

    bool search(vector<vector<char>>& board, string word,
                int iw, int y, int x, set<vector<int>> check)
    {
        if(iw >= word.length()) return true;
        if(y < 0 || y >= board.size()) return false;
        if(x < 0 || x >= board[0].size()) return false;
        if(board[y][x] != word[iw]) return false;
        if(check.contains({y,x})) return false;

        bool found;
        check.insert({y,x});
        found = search(board, word, iw + 1, y+1, x, check) || // down
                search(board, word, iw + 1, y-1, x, check) || // up
                search(board, word, iw + 1, y, x+1, check) || // right
                search(board, word, iw + 1, y, x-1, check);   // left
        check.erase({y,x});
        return found;
    }
};
