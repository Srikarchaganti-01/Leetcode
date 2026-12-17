class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        ranges::sort(s);
        ranges::sort(g);
        int n = g.size();
        int m = s.size();
        vector<int>flag(m,0);
        int l=0,r=0,count = 0;
        while(l<n){
            while(r<m){
                if((s[r] >= g[l]) && !flag[r]){
                    flag[r] = 1;
                    count++;
                    break;
                }r++;
            }
            l++;
        }
        return count;
    }
};