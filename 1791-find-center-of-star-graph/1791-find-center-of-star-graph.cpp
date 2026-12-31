class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int, int> degrees;

        for (vector<int>& edge : edges) {
            degrees[edge[0]]++;
            degrees[edge[1]]++;
        }

        for (auto nodes : degrees) {
            int node = nodes.first;
            int nodeDegree = nodes.second;

            if (nodeDegree == edges.size())
                return node;
        }

        return -1;
    }
};