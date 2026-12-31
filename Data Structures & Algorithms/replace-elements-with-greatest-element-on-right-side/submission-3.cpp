class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n=arr.size();
        vector<int> temp(n);
        int maxEle=arr[n-1];
        for(int i=n-1;i>=0;i--){
            if(arr[i]>maxEle){
                maxEle=arr[i];
            }
            temp[i]=maxEle;
        }
        for(int i=0;i<n-1;i++){
            arr[i]=temp[i+1];
        }

        arr[n-1]=-1;

        return arr;
    }
};