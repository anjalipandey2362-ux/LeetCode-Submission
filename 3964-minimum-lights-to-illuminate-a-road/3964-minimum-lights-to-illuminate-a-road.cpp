#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n + 1, 0);

        // 1. Mark coverage from existing working bulbs using a difference array.
        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        // 2. Prefix sum to get initial visibility, then greedily place bulbs.
        int cov = 0;
        int added = 0;
        int i = 0;

        while (i < n) {
            cov += diff[i];
            if (cov > 0) {
                ++i;
                continue;
            }

            // Place an additional bulb at j = min(n - 1, i + 1) to cover [i, min(n - 1, i + 2)].
            ++added;
            int bulb_pos = min(n - 1, i + 1);
            int cover_end = min(n - 1, bulb_pos + 1);

            // Advance i past all positions covered by this new bulb,
            // accumulating diff entries for skipped indices so cov stays accurate.
            int next_i = cover_end + 1;
            for (int k = i + 1; k < next_i && k < n; ++k) {
                cov += diff[k];
            }
            i = next_i;
        }

        return added;
    }
};