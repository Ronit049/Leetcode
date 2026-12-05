class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for (char c : s) {
            if (!st.empty() &&
                (abs(st.back() - c) == 1 || abs(st.back() - c) == 25)) {
                st.pop_back();
            } 
            else {
                st.push_back(c);
            }
        }

        return st;
    }
};