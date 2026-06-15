// User function Template for C++

long long int no_of_subarrays(int n, vector<int> &arr) {
    // Write your code here.
    long long int ans=0;
    for(int i=0;i<arr.size();i++){
        long long count=0;
        while(i<arr.size()&&arr[i]==0){
            ++count;
            ++i;
        }
        ans=ans+((count*(count+1))/2);
    }
    return ans;
}