class Solution {
public:
    bool isSubsequence(string s, string t) {
        int sp=0;
        int tp=0;
        int n=s.length();
        int m=t.length();
        while(sp<n && tp<m){
            if(s[sp]==t[tp]){
                sp++;
            }
            tp++;
        }

        return (sp==n)?true:false;
    }
};