class Solution {
  public:
    int countIncreasing(vector<int>& arr) {
        // code here.
        int i=0;
        int ans=0;
        int count=1;
        while(i<arr.size()-1){
            if(arr[i]<arr[i+1]){
                ++count;
                ++i;
            }
            else{
                ans=ans+((count*(count+1))/2)-count;
                count=1;
                ++i;
            }
        }
        ans=ans+((count*(count+1))/2)-count;
        return ans;
    }
};