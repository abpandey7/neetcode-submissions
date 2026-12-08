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
                    vector<vector<int>> seen 
                        (board.size(), vector<int>(board[0].size(), 0));
                    if(search(board, word, 0, y, x, seen)) return true;
                }
            }
        }

        return false;

    }

    bool search(vector<vector<char>>& board, string word,
                int iw, int y, int x, vector<vector<int>>& seen)
    {
        if(iw >= word.length()) return true;
        if(y < 0 || y >= board.size()) return false;
        if(x < 0 || x >= board[0].size()) return false;
        if(board[y][x] != word[iw]) return false;
        if(seen[y][x] == 1) return false;

        bool found;
        seen[y][x] = 1;
        found = search(board, word, iw + 1, y+1, x, seen) || // down
                search(board, word, iw + 1, y-1, x, seen) || // up
                search(board, word, iw + 1, y, x+1, seen) || // right
                search(board, word, iw + 1, y, x-1, seen);   // left
        seen[y][x] = 0;
        return found;
    }
};
