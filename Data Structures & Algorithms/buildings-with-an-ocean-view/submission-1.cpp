class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        int rightMax=0;
        int n=heights.size();
        if(n==1) return {0};
        vector<int> result;
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            if(rightMax<heights[i]){
                st.push(i);
                rightMax=heights[i];
            }
        }

        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        return result;
    }
};