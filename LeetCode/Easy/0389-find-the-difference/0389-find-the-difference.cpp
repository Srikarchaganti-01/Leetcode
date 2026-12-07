class Solution {
public:
    char findTheDifference(string s, string t) {
        int ans = 0;
        for(int i=0;i<s.size();i++){
            ans = ans ^ s[i];
            ans = ans ^ t[i];
        }
        ans = ans ^ t[t.size()-1];
        return ans;
    }
};