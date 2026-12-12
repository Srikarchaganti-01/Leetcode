class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long pdt = max({
            abs(1LL * nums[0] * nums[1]),
            abs(1LL * nums[n-1] * nums[n-2]),
            abs(1LL * nums[0] * nums[n-1])
        });

        return 1LL * 1e5 * pdt;
    }
};