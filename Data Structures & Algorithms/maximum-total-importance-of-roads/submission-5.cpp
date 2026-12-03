class Solution {
public:
    vector<int> finddegree(vector<vector<int>>& roads,int n){
        vector<int> degree(n,0);
        for(auto road:roads){
            int u=road[0];
            int v=road[1];
            degree[u]++;
            degree[v]++;
        }
        return degree;
    }
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        //calculate the indegrees
        vector<int> degree=finddegree(roads,n);
        long long ans=0;
        sort(degree.begin(),degree.end(),[](const int& a,const int& b){
            return a>b;
        });

        for(int dg:degree){
            ans+=1LL * dg*n;
            n--;
            if(n==0) break;
        }
        return ans;

    }
};
