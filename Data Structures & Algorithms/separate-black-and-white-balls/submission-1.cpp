class Solution {
public:
    long long minimumSteps(string s) {
        long long moves=0;
        int n=s.length();
        if(n==1) return moves;

        long long write=0;
        long long read=0;
        while(read<n){
            if(s[read]=='0'){
                moves+=(read-write);
                write++;
            }
            read++;
        }
        return moves;
    }
};
