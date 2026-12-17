class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        ranges::sort(s);
        ranges::sort(g);
        int n = g.size();
        int m = s.size();
        vector<int>flag(m,0);
        int l=0,r=0;
        while (l < g.size() && r < s.size()) {
            if (s[r] >= g[l]) {
                l++;
            }
            r++;
        }
        return l;
    }
};