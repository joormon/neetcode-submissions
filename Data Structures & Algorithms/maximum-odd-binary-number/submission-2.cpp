class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int count1=0;
        int count0=0;
        for(char c:s){
            if(c=='0') count0++;
            if(c=='1') count1++;
        }

        int n=s.length();
        s[n-1]='1';
        count1--;
        for(int i=0;i<n-1;i++){
            if(count1!=0){
                s[i]='1';
                count1--;
            }else if(count0!=0){
                s[i]='0';
                count0--;
            }
        }

        return s;
    }
};