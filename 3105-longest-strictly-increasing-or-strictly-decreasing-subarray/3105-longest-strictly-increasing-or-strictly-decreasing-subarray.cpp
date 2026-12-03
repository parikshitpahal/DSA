class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
           int mx=0;
           for(int i=0;i<nums.size();i++){
            if(mx>nums.size()-i)break;
            int tmp=1;
            int pre=nums[i];
            for(int j=i+1;j<nums.size();j++){
                if(nums[j]<=pre)break;
                pre=nums[j];
                tmp++;
            }
            mx=max(tmp,mx);
            tmp=1;
            pre=nums[i];
            for(int j=i+1;j<nums.size();j++){
                if(nums[j]>=pre)break;
                pre=nums[j];
                tmp++;
            }
            mx=max(tmp,mx);
           }
        return mx;
    }
};