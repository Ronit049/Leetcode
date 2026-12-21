class Solution {
public:
    vector<pair<int,int>> breakDigits(string &s,int i) {
        int j=i;
        while(j<s.length()&&isdigit(s[j]))
            j++;
        j--;
        int length=j-i+1;
        vector<pair<int,int>> result;
        for(int len=1;len<=length;len++)
            result.push_back({stoi(s.substr(i,len)),len});
        return result;
    }
    vector<vector<int>> memo;
    int n;
    bool isPossible(string &s1,string &s2,int i,int j,int diff) {
        if(i==s1.length()&&j==s2.length())
            return !diff;
        if(memo[i*n+j][diff+1000]!=-1)
            return memo[i*n+j][diff+1000];
        if(i<s1.length()&&isdigit(s1[i])) {
            for(auto &[num,len]:breakDigits(s1,i))
                if(isPossible(s1,s2,i+len,j,diff-num))
                    return memo[i*n+j][diff+1000]=true;
            return memo[i*n+j][diff+1000]=false;
        } else if(j<s2.length()&&isdigit(s2[j])) {
            for(auto &[num,len]:breakDigits(s2,j))
                if(isPossible(s1,s2,i,j+len,diff+num))
                    return memo[i*n+j][diff+1000]=true;
            return memo[i*n+j][diff+1000]=false;
        } else {
            if(!diff)
                return memo[i*n+j][diff+1000]=i<s1.length()&&j<s2.length()&&s1[i]==s2[j]&&isPossible(s1,s2,i+1,j+1,diff);
            if(diff>0) {
                if(i==s1.length())
                    return memo[i*n+j][diff+1000]=false;
                return memo[i*n+j][diff+1000]=isPossible(s1,s2,i+1,j,diff-1);
            } else {
                if(j==s2.length())
                    return memo[i*n+j][diff+1000]=false;
                return memo[i*n+j][diff+1000]=isPossible(s1,s2,i,j+1,diff+1);
            }
        }
    }
    bool possiblyEquals(string s1, string s2) {
        if(s1.length()<s2.length())
            s1.swap(s2);
        n=s2.length();
        memo.resize((s1.length()+1)*(s2.length()+1)+1,vector<int>(2000,-1));
        return isPossible(s1,s2,0,0,0);
    }
};