class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0, pre = 0;
        for(int i=0;i<n;i++){
            total += nums[i];
        }
        long long mini = LLONG_MAX;
        int ans = -1;
        for(int i=0;i<n;i++){
            pre = pre + nums[i];
            long long suf = total - pre;
            long long a = pre/(i+1);
            long long b = (i == n-1) ? 0 : suf/(n-i-1);
            long long diff = abs(a-b);
            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};