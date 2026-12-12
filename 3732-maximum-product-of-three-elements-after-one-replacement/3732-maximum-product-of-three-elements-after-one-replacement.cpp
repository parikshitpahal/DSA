class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long mx=0;
        int smx=0;
        int hash[100001]={0};
        for(auto it:nums){
            if(it<0)hash[-1*it]++;
            else hash[it]++;
        }
        for(int i=0;i<100001;i++){
            if(hash[i]>0){
                if(hash[i]==1)smx=mx;
                else smx=i;
                mx=i;
            }
        }
        return 1ll*mx*smx*100000;
    }
};