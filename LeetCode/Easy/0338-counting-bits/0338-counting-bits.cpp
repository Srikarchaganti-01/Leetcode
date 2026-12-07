class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> vt;
        for(int i=0;i<=n;i++){
            int count =0;
            int nums=i;
            while(nums!=0){
                nums=nums&(nums-1);
                count++;
            }
            vt.push_back(count);
        }
        return vt;  
    }
};