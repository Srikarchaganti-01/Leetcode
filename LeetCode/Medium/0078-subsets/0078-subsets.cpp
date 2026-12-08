class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = pow(2,nums.size());
        vector<vector<int>>v;
        for(int i=0;i<n;i++){
            vector<int>v_in;
            for(int j=0;j<nums.size();j++){
                if(i&(1<<j)) v_in.push_back(nums[j]);
            }
            v.push_back(v_in);
        }
        return v;
    }
};