class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> distances(n, INT_MAX);
        vector<bool> inTree(n, false);
        distances[0] = 0;
        int sum = 0;

        for (int i = 0; i < n; i++) {
            int u = -1;
            for (int j = 0; j < n; j++) {
                if (!inTree[j] && (u == -1 || distances[i] < distances[u])) {
                    u = j;
                }
            }

            inTree[u] = true;
            sum += distances[u];

            for (int v = 0; v < n; v++) {
                int d = abs(points[u][0] - points[v][0]) + abs(points[u][1] - points[v][1]);
                distances[v] = min(distances[v], d);
            }
        }

        return sum;
    }

};
