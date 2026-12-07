class Solution {
public:
    int hammingDistance(int x, int y) {
        int n = x^y;
        if(x==y)return 0;
        string s = bitset<32>(n).to_string();
        int count = 0;
        for(int i=0;i<s.size();i++){if(s[i]=='1')count++;}
        return count;
    }
};