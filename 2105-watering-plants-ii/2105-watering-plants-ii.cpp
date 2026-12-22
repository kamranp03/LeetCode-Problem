class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int i = 0, j = plants.size() - 1;
        int tempA = capacityA, tempB = capacityB;
        int ans = 0;

        while (i < j) {
            if (tempA < plants[i]) {
                tempA = capacityA;
                ans++;
            }
            if (tempB < plants[j]) {
                tempB = capacityB;
                ans++;
            }
            tempA -= plants[i++];
            tempB -= plants[j--];
        }

        if (i == j) {
            if (max(tempA, tempB) < plants[i]) {
                ans++;
            }
        }
        return ans;
    }
};