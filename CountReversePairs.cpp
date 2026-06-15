class Solution {
  public: int count=0;
  void merging(vector<int>&nums,int low,int mid,int high){
        int i=low;
        int j=mid+1;
        while(i<=mid&&j<=high){
            if((long long)nums[i]>2LL*nums[j]){
                count=count+mid-i+1;
                ++j;
            }
            else{
                ++i;
            }
        }
        vector<int>vec;
        i=low;
        j=mid+1;
        while(i<=mid&&j<=high){
            if(nums[i]<=nums[j]){
                vec.push_back(nums[i]);
                ++i;
            }
            else{
                vec.push_back(nums[j]);
                ++j;
            }
        }
        while(i<=mid){
            vec.push_back(nums[i]);
            ++i;
        }
        while(j<=high){
            vec.push_back(nums[j]);
            ++j;
        }
        for(int x=low;x<=high;x++){
            nums[x]=vec[x-low];
        }
    }
void mergesort(vector<int>&nums,int low,int high){
        if(low<high){
            int mid=low+(high-low)/2;
            mergesort(nums,low,mid);
            mergesort(nums,mid+1,high);
            merging(nums,low,mid,high);
        }
    }
    int countRevPairs(vector<int> &nums) {
        // Code here
        mergesort(nums,0,nums.size()-1);
        return count;
    }
};