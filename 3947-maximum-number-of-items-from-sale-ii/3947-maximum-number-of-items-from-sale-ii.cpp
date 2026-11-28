class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int minPrice = INT_MAX;

        vector<int> freq(n + 1, 0);
        vector<int> freeCount(n + 1, 0);

        for (auto& item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        for (int i = 1; i <= n; i++) {
            if (!freq[i]) continue;

            for (int j = i; j <= n; j += i) {
                freeCount[i] += freq[j];
            }

            freeCount[i]--;
        }

        sort(items.begin(), items.end(),
             [](const auto& a, const auto& b) {
                 return a[1] < b[1];
             });

        long long remaining = budget;
        long long ans = 0;

        for (auto& item : items) {
            int factor = item[0];
            long long price = item[1];

            if (price >= 2LL * minPrice) break;
            if (price > remaining) break;

            long long buy = min(
                (long long)freeCount[factor],
                remaining / price
            );

            ans += 2 * buy;
            remaining -= buy * price;
        }

        ans += remaining / minPrice;

        return (int)ans;
    }
};