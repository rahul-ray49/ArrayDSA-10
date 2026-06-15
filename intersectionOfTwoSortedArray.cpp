class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int i=0;
        int j=0;
        vector<int>ans;
        while(i<a.size()&&j<b.size()){
            if(a[i]==b[j]){
                if(ans.size()==0){
                    ans.push_back(a[i]);
                }
                else{
                    if(ans[ans.size()-1]!=a[i]){
                        ans.push_back(a[i]);
                    }
                }
                ++i;
                ++j;
            }
            else{
                if(a[i]>b[j]){
                    ++j;
                }
                else{
                    ++i;
                }
            }
        }
        return ans;
    }
};