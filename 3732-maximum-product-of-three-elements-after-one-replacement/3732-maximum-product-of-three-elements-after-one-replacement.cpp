class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        const long long M = 100000LL;

        long long min1 = nums[0], min2 = nums[1];
        long long max1 = nums[n - 1], max2 = nums[n - 2], max3 = nums[n - 3];

        long long without_replacement = max(max1 * max2 * max3, min1 * min2 * max1);

        long long max_pair_magnitude = max({
            llabs(min1 * min2),
            llabs(max1 * max2),
            llabs(min1 * max1)
        });

        long long with_replacement = M * max_pair_magnitude;

        return max(without_replacement, with_replacement);
    }
};