class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int maxEnd=arr[0],res=arr[0];
        for(int i=1;i<arr.size();i++){
            maxEnd=max(arr[i],maxEnd+arr[i]);
            res=max(res,maxEnd);
        }
        return res;
    }
};