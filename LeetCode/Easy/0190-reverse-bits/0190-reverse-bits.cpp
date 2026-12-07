class Solution {
public:
    int reverseBits(int n) {
        string s = bitset<32>(n).to_string();
        string str = "";
        for(int i=s.size()-1;i>=0;i--){
            str = str + s[i];
        }
        int num = bitset<32>(str).to_ulong();
        return num;
    }
};