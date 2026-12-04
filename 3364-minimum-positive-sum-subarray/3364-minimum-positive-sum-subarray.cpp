class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int mn=INT_MAX;
        vector<int>pre;
        pre.push_back(0);
        for(auto it: nums)pre.push_back(it+pre.back());

        for(int i=0;i<nums.size();i++){
            for(int j=i;j<nums.size();j++){
                if(j-i+1>r || j-i+1<l)continue;
                    if(pre[j+1]-pre[i]>0)mn=min(mn,pre[j+1]-pre[i]);
            }
        }
        if(mn==INT_MAX)return -1;
        return mn;
    }
};