class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                if (r + 1 < n)
                    diff[r + 1]--;
            }
        }
        vector<int> visible(n, 0);
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            visible[i] = (curr > 0);
        }
        vector<int> res = lights;
        int ans = 0;
        int coverEnd = -1;
        for (int i = 0; i < n; i++) {
            if (!visible[i] && i > coverEnd) {
                ans++;
                int bulbPos = min(i + 1, n - 1);
                coverEnd = min(n - 1, bulbPos + 1);
            }
        }
        return ans;
    }
};