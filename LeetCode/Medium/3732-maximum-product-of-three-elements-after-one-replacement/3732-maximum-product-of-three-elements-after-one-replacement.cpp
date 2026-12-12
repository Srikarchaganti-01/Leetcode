class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int x = 1e5; 
        int y = -1e5;
        sort(nums.begin(),nums.end());
        if(n==3){
            int a = nums[0];
            int b = nums[n-1];
            int c = nums[1];
            long long pdt1 = abs(1LL*a*b);
            long long pdt2 = abs(1LL*a*c);
            long long pdt3 = abs(1LL*b*c);
            long long pdt = max(pdt1,max(pdt2,pdt3));
            long long ans = 1LL * x * pdt;
            return ans;
        }else{
            int a = nums[0];
            int b = nums[1];
            int c = nums[n-1];
            int d = nums[n-2];
            long long pdt1 = abs(1LL*a*b);
            long long pdt2 = abs(1LL*c*d);
            long long pdt3 = abs(1LL*a*c);
            long long pdt = max(pdt1,max(pdt2,pdt3));
            long long ans = 1LL * x * pdt;
            return ans;
        }
        return -1;
    }
};