class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        
        int i=0;
        unordered_map<int,int>mp;
        for(int j=0;j<nums.size();j++){
            mp[nums[j]]=j;
        }
        for(auto it:op){
            int x=it[0];
            int y=it[1];
            if(mp.find(x)!=mp.end()){
                int idx=mp[x];
                nums[idx]=y;
                mp[x]=-1;
                mp[y]=idx;
                
            }
        }
        return nums;
    }
};