class Solution {
  public:
    int countAtMostK(vector<int> &arr, int k) {
        // code here
        unordered_map<int,int>mp;
        int i=0;
        int j=0;
        int count=0;
        while(j<arr.size()){
            ++mp[arr[j]];
            if(mp.size()<=k){
                count=count+(j-i+1);
                ++j;
            }
            else{
                while(i<=j&&mp.size()>k){
                    mp[arr[i]]--;
                    if(mp[arr[i]]==0){
                        mp.erase(arr[i]);
                    }
                    ++i;
                    
                }
                if(mp.size()<=k){
                    count=count+(j-i+1);
                }
                ++j;
            }
        }
        return count;
    }
};