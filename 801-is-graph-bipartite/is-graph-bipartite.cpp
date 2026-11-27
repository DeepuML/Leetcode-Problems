const int BLUE = -1;
const int WHITE = 0;
const int RED = 1;

class Solution {
public:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& colors, int c) {
        colors[node] = c; 
        for (int nb : adj[node]) {
            if (colors[nb] == WHITE) {
                if (!dfs(nb, adj, colors, -c)) {
                    return false;
                }
            } else if (colors[nb] == colors[node]) {
                return false;
            }
        }
        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colors(n, WHITE);

        for (int i = 0; i < n; i++) {
            if (colors[i] == WHITE) {
                if (!dfs(i, graph, colors, RED)) {
                    return false;
                }
            }
        }
        return true; 
    } 
};