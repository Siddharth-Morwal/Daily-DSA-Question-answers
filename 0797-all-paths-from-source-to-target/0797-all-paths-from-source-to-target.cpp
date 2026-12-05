class Solution {
public:
    void dfs(vector<vector<int>>& graph, int i, vector<int>& res,
             vector<vector<int>>& result) {
        res.push_back(i);
        if (i == graph.size() - 1) {
            result.push_back(res);
            res.pop_back();
            return;
        }
        for (int v : graph[i])
            dfs(graph, v, res , result);
        res.pop_back();
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> res;
        vector<vector<int>> result;
        dfs(graph, 0, res, result);

        return result;
    }
};