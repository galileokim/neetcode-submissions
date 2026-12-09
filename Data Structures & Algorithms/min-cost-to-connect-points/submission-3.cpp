class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> distances(n, INT_MAX);
        vector<bool> inTree(n, false);
        int total = 0;
        distances[0] = 0;

        for (int i = 0; i < n; i++) {
            int u = -1;

            for (int j = 0; j < n; j++) {
                if (!inTree[j] && (u == -1 || distances[j] < distances[u])) {
                    u = j;
                }
            }

            inTree[u] = true;
            total += distances[u];

            for (int v = 0; v < n; v++) {
                int d = abs(points[u][0] - points[v][0]) + 
                        abs(points[u][1] - points[v][1]);
                
                distances[v] = min(d, distances[v]);
            }
        }

        return total;
    }
};
