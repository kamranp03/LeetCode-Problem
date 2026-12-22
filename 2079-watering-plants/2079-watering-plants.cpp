class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {
        int i = 0;
        int n = plants.size();
        int step = 0;
        int water = capacity;

        while (i < n) {
            if (plants[i] > water) {
                step += 2 * i;   // Walk back from (i - 1) to -1 and return to (i - 1)
                water = capacity; // Full refill
            }
            water -= plants[i];
            step++; // Move from (i - 1) to i
            i++;
        }
        return step;
    }
};