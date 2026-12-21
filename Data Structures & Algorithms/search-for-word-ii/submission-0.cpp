
class Solution {
public:
    struct TrieNode {
        TrieNode* children[26] = {};
        string word = "";
    };

    TrieNode* root = new TrieNode();

    void insert(string word) {
        TrieNode* curr = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }

            curr = curr->children[idx];
        }

        curr->word = word;
    }

    vector<string> result;

    void dfs(vector<vector<char>>& board,
             int r, int c, TrieNode* node) {

        char ch = board[r][c];

        if (ch == '#' || !node->children[ch - 'a']) {
            return;
        }

        node = node->children[ch - 'a'];

        // Found a complete word
        if (!node->word.empty()) {
            result.push_back(node->word);
            node->word = ""; // Avoid duplicates
        }

        // Mark visited
        board[r][c] = '#';

        int dirs[5] = {-1, 0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nr = r + dirs[i];
            int nc = c + dirs[i + 1];

            if (nr >= 0 && nr < board.size() &&
                nc >= 0 && nc < board[0].size()) {

                dfs(board, nr, nc, node);
            }
        }

        // Backtrack
        board[r][c] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        for (string word : words) {
            insert(word);
        }

        for (int r = 0; r < board.size(); r++) {
            for (int c = 0; c < board[0].size(); c++) {
                dfs(board, r, c, root);
            }
        }

        return result;
    }
};
