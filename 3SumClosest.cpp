class Solution {
  public:
    int closest3Sum(vector<int> &arr, int target) {
        // code here
        sort(arr.begin(),arr.end());
        int diff=INT_MAX;
        int ans=INT_MIN;
        for(int i=0;i<arr.size()-2;i++){
            int j=i+1;
            int k=arr.size()-1;
            while(j<k){
                int sum=arr[i]+arr[j]+arr[k];
                if(abs(sum-target)<=diff){
                    if(abs(sum-target)==diff){
                        ans=max(ans,sum);
                        diff=abs(sum-target);
                    }
                    else{
                        ans=sum;
                        diff=abs(sum-target);
                    }
                }
                if(sum<=target){
                    ++j;
                }
                else{
                    --k;
                }
            }
        }
        return ans;
        
    }
};