class Solution {
  public:
    int kBitFlips(vector<int>& arr, int k) {
        // code here
        queue<int>q;
        int flips=0;
        for(int i=0;i<arr.size();i++){
            if(!q.empty()&&q.front()<i){
                q.pop();
            }
            if((arr[i]==1&&q.size()%2!=0)||(arr[i]==0&&q.size()%2==0)){
                if(i+k-1>=arr.size()) return -1;
                ++flips;
                q.push(i+k-1);
            }
        }
        return flips;
    }
};