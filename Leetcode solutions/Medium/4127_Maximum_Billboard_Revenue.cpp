static long long memo[100001][2][2];
class Solution {
public:
    int gap,boost;
    long long dp(vector<int>& positions, vector<int>& revenue, int start,bool boostUsed,bool canUse) {
        if(start==positions.size())
            return 0;
        if(memo[start][boostUsed][canUse]!=-1)
                return memo[start][boostUsed][canUse];
        long long result=dp(positions,revenue,start+1,boostUsed,canUse);
        if(!boostUsed&&canUse) {
            int next=lower_bound(positions.begin()+start+1,positions.end(),positions[start]+2*gap)-positions.begin();
            result=max(result,1LL*revenue[start]*boost+dp(positions,revenue,next,true,false));
        }
        int next=lower_bound(positions.begin()+start+1,positions.end(),positions[start]+gap)-positions.begin();
        int next2=lower_bound(positions.begin()+next,positions.end(),positions[start]+2*gap)-positions.begin();
        result=max(result,revenue[start]+dp(positions,revenue,next,boostUsed,false));
        return memo[start][boostUsed][canUse]=result=max(result,revenue[start]+dp(positions,revenue,next2,boostUsed,true));
    }
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        this->gap=gap,this->boost=boost;
        memset(memo,-1,sizeof memo);
        return dp(positions,revenue,0,false,true);
    }
};