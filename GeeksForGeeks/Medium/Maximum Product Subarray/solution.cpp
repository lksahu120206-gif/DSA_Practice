class Solution {
  public:
    int maxProduct(vector<int> &arr) {
        // code here
        int maxP=arr[0],currmax=arr[0],currmin=arr[0];
        for(int i=1;i<arr.size();i++){
            int temp=max({arr[i],currmax*arr[i],currmin*arr[i]});
            currmin=min({arr[i],currmax*arr[i],currmin*arr[i]});
            currmax=temp;
            maxP=max(maxP,currmax);
        }        
        return maxP;
    }
};