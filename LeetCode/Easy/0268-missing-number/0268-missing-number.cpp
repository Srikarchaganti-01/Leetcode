class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int osum = (n*(n+1))/2;
        int vsum = ranges::fold_left(nums, 0, plus{});
        return osum-vsum;
    }
};