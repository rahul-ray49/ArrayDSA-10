class Solution {
  public:
    vector<int> findMean(vector<int> &arr, vector<vector<int>> &queries) {
        // code here
        vector<int>Arr(arr.size());
        Arr[0]=arr[0];
        for(int i=1;i<arr.size();i++){
            Arr[i]=Arr[i-1]+arr[i];
        }
        vector<int>ans;
        for(int i=0;i<queries.size();i++){
            int u=queries[i][0];
            int v=queries[i][1];
            int sum=Arr[v]-Arr[u]+arr[u];
            ans.push_back(sum/(v-u+1));
        }
        return ans;
    }
};