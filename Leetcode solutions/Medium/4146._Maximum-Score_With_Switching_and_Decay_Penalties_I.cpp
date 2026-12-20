static array<array<array<long long,3>,1001>,1001> memo;
class Solution {
public:
    long long dp(vector<vector<int>>& e, vector<vector<int>>& t, vector<int>& d,int start,int state,int streak) {
        if(start==e.size())
            return 0;
        if(memo[start][streak][state]!=LLONG_MIN)
            return memo[start][streak][state];
        long long result=LLONG_MIN;
        for(int i=0;i<3;i++)
            if(i!=state)
                result=max(result,e[start][i]-t[state][i]+dp(e,t,d,start+1,i,i==state?streak+1:1));
            else
                result=max(result,e[start][i]-d[i]*streak+dp(e,t,d,start+1,i,i==state?streak+1:1));
        return memo[start][streak][state]=result;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        memo[0][0].fill(LLONG_MIN);
        memo[0].fill(memo[0][0]);
        memo.fill(memo[0]);
        long long result=LLONG_MIN;
        for(int i=0;i<3;i++)
            result=max(result,events[0][i]+dp(events,transitionCost,decay,1,i,1));
        return result;
    }
};