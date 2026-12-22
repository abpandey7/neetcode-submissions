
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);

        // Build adjacency list
        for (auto& p : prerequisites) {
            adj[p[1]].push_back(p[0]);
        }

        vector<int> visited(numCourses, 0);

        function<bool(int)> dfs = [&](int course) {
            if (visited[course] == 1) return false;
            if (visited[course] == 2) return true;

            visited[course] = 1;

            for (int neighbor : adj[course]) {
                if (!dfs(neighbor)) {
                    return false;
                }
            }

            visited[course] = 2;
            return true;
        };

        for (int i = 0; i < numCourses; i++) {
            if (!dfs(i)) return false;
        }

        return true;
    }
};
