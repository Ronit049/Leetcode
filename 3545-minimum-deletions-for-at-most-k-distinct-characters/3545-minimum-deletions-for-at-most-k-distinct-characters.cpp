class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> count;
        vector<int> counts;
        for(char &c:s)
            count[c]++;
        for(auto &[k,v]:count)
            counts.push_back(v);
        sort(counts.begin(),counts.end());
        int result=0;
        for(int i=0;i<(int)counts.size()-k;i++)
            result+=counts[i];
        return result;
    }
};