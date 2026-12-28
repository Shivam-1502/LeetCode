class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int lo = max(0, i - lights[i]);
                int hi = min(n - 1, i + lights[i]);
                diff[lo] += 1;
                diff[hi + 1] -= 1;
            }
        }

        int ans = 0;
        int run = 0;
        int active = 0; 
        for (int i = 0; i < n; ++i) {
            active += diff[i];
            if (active > 0) {
                ans += (run + 2) / 3; 
                run = 0;
            } else {
                ++run;
            }
        }
        ans += (run + 2) / 3;
        return ans;
    }
};