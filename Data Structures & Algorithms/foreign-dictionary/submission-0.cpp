
class Solution {
public:
    string foreignDictionary(vector<string>& words)
    {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indegree;

        // Initialize every character
        for (string& word : words) {
            for (char c : word) {
                indegree[c] = 0;
            }
        }

        // Build graph
        for (int i = 0; i < words.size() - 1; i++) {
            string& w1 = words[i];
            string& w2 = words[i + 1];

            int j = 0;
            int len = min(w1.size(), w2.size());

            while (j < len && w1[j] == w2[j]) {
                j++;
            }

            // Invalid prefix ordering
            if (j == len) {
                if (w1.size() > w2.size()) return "";
                continue;
            }

            char a = w1[j];
            char b = w2[j];

            // Avoid duplicate edges
            if (!adj[a].count(b)) {
                adj[a].insert(b);
                indegree[b]++;
            }
        }

        // Kahn's algorithm
        queue<char> q;

        for (auto& [c, degree] : indegree) {
            if (degree == 0) {
                q.push(c);
            }
        }

        string result;

        while (!q.empty()) {
            char c = q.front();
            q.pop();

            result += c;

            for (char neighbor : adj[c]) {
                indegree[neighbor]--;

                if (indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // Cycle detection
        if (result.size() != indegree.size()) {
            return "";
        }

        return result;
    }
};
