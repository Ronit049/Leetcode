class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;
        for(int &b:bulbs)
            if(on.count(b))
                on.erase(b);
            else
                on.insert(b);
        return vector<int>(on.begin(),on.end());
    }
};