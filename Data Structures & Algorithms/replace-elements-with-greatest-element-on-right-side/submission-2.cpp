class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        for(int i=0;i<n;i++){
            int maxEle=-1;
            for(int j=i+1;j<n;j++){
                maxEle=max(maxEle,arr[j]);
            }
            arr[i]=maxEle;
        }

        return arr;
    }
};