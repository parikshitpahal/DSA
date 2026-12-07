class Solution {
public:
    int minimumBuckets(string s) {
        if(s.size()==1){
            if(s[0]=='H')return -1;
            else return 0;
        }
        
        for(int i=1;i<s.size()-1;i++){
            if(s[i]=='H' && s[i-1]=='H' && s[i+1]=='H')return -1;
        }
        if(s[0]=='H' && s[1]=='H')return -1;
        if(s[s.size()-2]=='H' && s[s.size()-1]=='H')return -1;
        int n=s.size();
        int ans=0;
        int hash[100000]={0};
        for(int i=0;i<s.size();i++){
            if(i==0){
                if(s[i]=='H'){
                    hash[i+1]=1;

                }
            }
            if(i==s.size()-1){
                if(s[i]=='H'){
                    if(hash[i-1]==1)continue;
                    hash[i-1]=1;
                }
            }
            else if(i!=0 ){
                if(hash[i]==1){
                    continue;
                }
                if(s[i]=='H'){
                    if(hash[i-1]==1 || hash[i+1]==1)continue;
                    else{
                        if(s[i+1]!='H')hash[i+1]=1;
                        else hash[i-1]=1;
                    }
                }
            }
        }
        for(auto it:hash){
            if(it==1)ans++;
        }
        return ans;
    }
};