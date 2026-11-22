class Solution {
  public:
    int longestSubarrayDivK(vector<int>& arr, int k) {
        // code here
        unordered_map<int,int> firstIndex;
        firstIndex[0]=-1;
        long long prefixSum=0;
        int lenMax=0;
        for(int i=0;i<arr.size();i++){
            prefixSum+=arr[i];
            int rem=(int)(((prefixSum%k)+k)%k);
            if(firstIndex.find(rem)!=firstIndex.end()){
                lenMax=max(lenMax,i-firstIndex[rem]);
            }
            else{
                firstIndex[rem]=i;
            }
        }
        return lenMax;
    }
};