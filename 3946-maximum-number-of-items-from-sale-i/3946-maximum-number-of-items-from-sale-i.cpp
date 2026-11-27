
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        const int MAXF = 1500;
        const int INF = -1000000000;

        vector<int> freq(MAXF + 1, 0);

        for (auto& item : items) {
            freq[item[0]]++;
        }

        vector<int> value(n);

        for (int i = 0; i < n; i++) {
            int f = items[i][0];
            int cnt = 0;

            for (int j = f; j <= MAXF; j += f) {
                cnt += freq[j];
            }

            value[i] = cnt;
        }

        vector<vector<int>> groups(budget + 1);

        for (int i = 0; i < n; i++) {
            int price = items[i][1];

            if (price <= budget) {
                groups[price].push_back(i);
            }
        }

        vector<int> dpHigher(budget + 1, INF);
        dpHigher[0] = 0;

        int ans = 0;

        for (int p = budget; p >= 1; p--) {

            if (groups[p].empty()) continue;

            vector<int> dpCurrent(budget + 1, INF);

            for (int idx : groups[p]) {
                for (int b = budget; b >= p; b--) {

                    if (dpHigher[b - p] != INF) {
                        dpCurrent[b] = max(
                            dpCurrent[b],
                            dpHigher[b - p] + value[idx]
                        );
                    }

                    if (dpCurrent[b - p] != INF) {
                        dpCurrent[b] = max(
                            dpCurrent[b],
                            dpCurrent[b - p] + value[idx]
                        );
                    }
                }
            }

            for (int b = p; b <= budget; b++) {
                if (dpCurrent[b] == INF) continue;

                int remaining = budget - b;

                int total = dpCurrent[b] + remaining / p;

                ans = max(ans, total);
            }

            for (int idx : groups[p]) {
                int cost = p;

                for (int b = budget; b >= cost; b--) {
                    if (dpHigher[b - cost] != INF) {
                        dpHigher[b] = max(
                            dpHigher[b],
                            dpHigher[b - cost] + value[idx]
                        );
                    }
                }
            }
        }

        return ans;
    }
};
