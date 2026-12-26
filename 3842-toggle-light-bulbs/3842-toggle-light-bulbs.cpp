class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         int n = bulbs.size();
        vector<int> res;
        unordered_map<int, int> freq;
        for (auto i : bulbs)
            freq[i]++;
        for (auto pair : freq) {
            if (pair.second % 2 != 0) {
                res.push_back(pair.first);
            }
        }
        sort(res.begin(), res.end());
        return res; 
    }
};