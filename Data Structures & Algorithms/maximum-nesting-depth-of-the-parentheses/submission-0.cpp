class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int maxC=0;
        int count=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                st.push(s[i]);
                count++;
                maxC=max(count,maxC);
            }else if(s[i]==')'){
                st.pop();
                count--;
                maxC=max(count,maxC);
            }
        }

        return maxC;
    }
};