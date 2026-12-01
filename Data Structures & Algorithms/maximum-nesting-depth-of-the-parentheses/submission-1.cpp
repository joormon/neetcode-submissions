class Solution {
public:
     int maxDepth(string s) {
        int maxC=0;
        int count=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                count++;
                maxC=max(count,maxC);
            }else if(s[i]==')'){
                count--;
            }
        }

        return maxC;
    }
};