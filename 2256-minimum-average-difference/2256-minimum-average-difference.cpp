class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sm=0;
        for (auto it:nums)sm+=it;
        long long ans=LLONG_MAX;
        int idx=0;
        long long rm=0;
        int n=nums.size();
        for(int i=1;i<=nums.size();i++){
            rm+=nums[i-1];
            if((n-i)!=0 && rm!=0){
                long long pre=ans;
                ans=min(ans,abs((rm/i)-((sm-rm)/(n-i))));
                if(ans<pre && ans>=0)idx=i-1;
            }
            else{
                if((n-i)==0){
                    long long pre=ans;
                    ans=min(ans,rm/(i));
                    if(ans<pre && ans>=0)idx=i-1;
                }
                else if(rm==0){
                    long long pre=ans;
                    ans=min(ans,sm/(n-i));
                    if(ans<pre && ans>=0)idx=i-1;
                }
            }
        }
        return idx;
    }
};