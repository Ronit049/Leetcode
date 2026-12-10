class Solution {
public:
    array<unordered_set<char>,128> replacements;
    bool isPossible(string &s,string &sub,int idx) {
        for(int i=idx,j=0;i<s.length()&&j<sub.size();i++,j++) {
            if(s[i]!=sub[j]&&!replacements[sub[j]].count(s[i]))
                return false;
        }
        return true;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        for(vector<char> m:mappings)
            replacements[m[0]].insert(m[1]);
        for(int i=0;i<=s.length()-sub.size();i++)
            if(isPossible(s,sub,i))
                return true;
        return false;
    }
};