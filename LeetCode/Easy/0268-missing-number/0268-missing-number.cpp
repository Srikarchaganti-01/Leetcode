class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(ranges::find(nums,i) == nums.end()) return i;
        }
        return n;
    }
};