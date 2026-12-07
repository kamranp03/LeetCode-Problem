class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                // Already fed by a food bucket placed to the left
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                }

                // Prefer placing a bucket on the right so it can also feed i + 2
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    buckets++;
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    // Fallback to placing on the left when right isn't open
                    hamsters[i - 1] = 'B';
                    buckets++;
                } else {
                    // No adjacent '.' available to feed this hamster
                    return -1;
                }
            }
        }

        return buckets;
    }
};