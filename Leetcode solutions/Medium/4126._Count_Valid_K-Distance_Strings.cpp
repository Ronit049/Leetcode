static int MOD=1e9+7;
class Solution {
public:
    int countValidStrings(int n, int k) {
        long result=1;
        for(int i=0;i<n;i++)
            result=(result*(26-(i-k>=0)))%MOD;
        return result;
    }
};