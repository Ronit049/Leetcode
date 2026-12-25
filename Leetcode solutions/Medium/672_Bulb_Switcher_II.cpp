// Flips are commutative.
class Solution {
public:
    int flipLights(int n, int presses) {
        // Pattern recurres after every 6 lights;
        set<int> s;
        for(int bit=(1<<4)-1;bit>=0;bit--)
            if((__builtin_popcount(bit)&1)==(presses&1)&&__builtin_popcount(bit)<=presses) {
                int lights=0; // Represents first 6 lights.
                for(int i=0,mask=1;i<min(6,n);i++,mask<<=1) {
                    if(bit&1)
                        lights^=mask;
                    if((bit&2)&&(i&1))
                        lights^=mask;
                    if((bit&4)&&!(i&1))
                        lights^=mask;
                    if((bit&8)&&(i%3==0))
                        lights^=mask;
                }
                s.insert(lights);
            }
        return s.size();
    }
};