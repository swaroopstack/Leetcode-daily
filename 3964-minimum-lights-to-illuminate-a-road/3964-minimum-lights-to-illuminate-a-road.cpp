
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Calculate coverage of existing bulbs
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int cover = 0;

        for(int i = 0; i < n; i++) {
            cover += diff[i];

            // Position is already illuminated
            if(cover > 0) continue;

            // Install additional bulb at i + 1
            ans++;

            // It covers i, i+1, i+2
            int r = min(n - 1, i + 2);

            diff[i]++;
            diff[r + 1]--;
            cover++;
        }

        return ans;
    }
};
