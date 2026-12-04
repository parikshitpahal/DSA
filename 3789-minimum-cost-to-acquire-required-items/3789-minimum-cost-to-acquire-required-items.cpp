class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        if(need1==0 && need2==0)return 0;
        long long x=0;
        long long mx=0;
        long long mn=min(need1,need2);
        mx=max(need1,need2);
        if(cost1+cost2>=costBoth){
            x+=mn*costBoth;
            if(need1!=mn)x+=(1ll*(need1-mn)*cost1);
            if(need2!=mn)x+=(1ll*(need2-mn)*cost2);
            if(x>costBoth*mx)return 1ll*costBoth*mx;
            else return x;
        }
        x+=1ll*need1*cost1;
        x+=1ll*need2*cost2;
        return x;

    }
};