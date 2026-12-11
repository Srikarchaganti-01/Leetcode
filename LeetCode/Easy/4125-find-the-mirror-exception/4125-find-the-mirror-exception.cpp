class Solution {
public:
    int reversedigit(int n) {
        int ans = 0;
        while(n > 0) {
            ans = ans * 10 + n % 10;
            n /= 10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int num = nums[i];
            int mnum = reversedigit(num);
            for(int j=0;j<nums.size();j++){
                if(ranges::contains(nums,mnum))continue;
                else return num;
            }
        }
        return -1;
    }
};