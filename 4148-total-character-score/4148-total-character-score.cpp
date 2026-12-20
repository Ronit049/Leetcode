class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> count;
        for(int i=0;i<chars.size();i++)
            count[chars[i]]=limits[i];
        int result=0;
        for(char &c:word)
            result+=count[c]-->0;
        return result;
    }
};