class Solution {
  public:
    static bool compare(pair<int,int>p1,pair<int,int>p2){
        if(p1.second==p2.second) return p1.first<p2.first;
        return p1.second<p2.second;
    }
    bool canAttend(vector<vector<int>> &arr) {
        // Code Here
        vector<pair<int,int>>vec;
        for(int i=0;i<arr.size();i++){
            int u=arr[i][0];
            int v=arr[i][1];
            vec.push_back({u,v});
        }
        sort(vec.begin(),vec.end(),compare);
        int previousEnd=vec[0].second;
        int count=1;
        for(int i=1;i<vec.size();i++){
            if(vec[i].first>=previousEnd){
                ++count;
                previousEnd=vec[i].second;
            }
        }
        if(count==vec.size()) return true;
        return false;
    }
};