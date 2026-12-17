
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<long long> d(n - 1);

        for (int i = 0; i < n - 1; i++) {
            d[i] = 1LL * nums[i + 1] - nums[i];
        }

        vector<int> left(n - 1, 1);
        vector<int> right(n - 1, 1);

        // Left consecutive equal differences
        for (int i = 1; i < n - 1; i++) {
            if (d[i] == d[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Right consecutive equal differences
        for (int i = n - 3; i >= 0; i--) {
            if (d[i] == d[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;

        // Find maximum arithmetic run
        int i = 0;

        while (i < n - 1) {
            int j = i;

            while (j + 1 < n - 1 && d[j] == d[j + 1]) {
                j++;
            }

            int len = j - i + 1;

            // One extra element can be replaced
            ans = max(ans, min(n, len + 2));

            i = j + 1;
        }

        // Replace one middle element
        for (int k = 1; k < n - 1; k++) {

            long long sum = 1LL * nums[k - 1] + nums[k + 1];

            if (sum % 2 != 0) {
                continue;
            }

            long long diff =
                (1LL * nums[k + 1] - nums[k - 1]) / 2;

            int l = 0, r = 0;

            if (k >= 2 && d[k - 2] == diff) {
                l = left[k - 2];
            }

            if (k + 1 < n - 1 && d[k + 1] == diff) {
                r = right[k + 1];
            }

            ans = max(ans, l + r + 3);
        }

        return min(ans, n);
    }
};

