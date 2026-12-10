class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] == 'H') {

                // Already fed by a bucket on the left
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                }

                // Place bucket on the right if possible
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    buckets++;
                }

                // Otherwise, place bucket on the left
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    buckets++;
                }

                // No available position
                else {
                    return -1;
                }
            }
        }

        return buckets;
    }
};