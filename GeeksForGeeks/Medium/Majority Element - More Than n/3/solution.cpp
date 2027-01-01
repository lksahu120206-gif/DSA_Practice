class Solution {
  public:
    vector<int> findMajority(vector<int>& arr) {
        // code here
        int ele1=-1,ele2=-1,cnt1=0,cnt2=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==ele1)
            cnt1++;
            else if(arr[i]==ele2)
            cnt2++;
            else if(cnt1==0){
                cnt1++;
                ele1=arr[i];
            }
            else if(cnt2==0){
                cnt2++;
                ele2=arr[i];
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        vector<int> res;
        cnt1=0,cnt2=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==ele1) cnt1++;
            if(arr[i]==ele2) cnt2++;
        }
        if(cnt1>arr.size()/3)
        res.push_back(ele1);
        if(cnt2>arr.size()/3)
        res.push_back(ele2);
        if(res.size()==2&&res[0]>res[1])
        swap(res[0],res[1]);
        return res;
    }
};