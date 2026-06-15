class Solution {
  public:
    int maxSubarrayXOR(vector<int>& arr, int k) {
        // code here
        int maxi=INT_MIN;
        int i=0;
        int j=0;
        int XorVal=0;
        while(j<arr.size()){
            XorVal=XorVal^arr[j];
            if((j-i+1)<k){
                ++j;
            }
            else{
                maxi=max(maxi,XorVal);
                XorVal=XorVal^arr[i];
                ++i;
                ++j;
            }
        }
        return maxi;
    }
};