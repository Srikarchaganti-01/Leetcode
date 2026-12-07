class Solution {
public:
    int setbits(int n){
        int count = 0;
        if(n == 0)return 0;
        while(n!=0){
            n = n&(n-1);
            count++;
        }
        return count;
    }
    vector<int> countBits(int n) {
        vector<int>v;
        for(int i=0;i<=n;i++){
            v.push_back(setbits(i));
        }
        return v;
    }
};