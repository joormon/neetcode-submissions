class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        int rightMax=0;
        int n=heights.size();
        vector<int> result;
        if(n==1) return {0};
        for(int i=n-1;i>=0;i--){
            if(rightMax<heights[i]){
                result.push_back(i);
                rightMax=heights[i];
            }
        }

        sort(result.begin(),result.end());
        return result;
    }
};