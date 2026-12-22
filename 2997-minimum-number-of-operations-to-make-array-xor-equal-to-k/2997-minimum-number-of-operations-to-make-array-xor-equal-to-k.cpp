class Solution {
public:
    int minOperations(vector<int>& A, int k) {
        // XOR k with every element in A.
        // After this loop, a bit in k is 1 only where
        // the array's total XOR differs from the original k.
        for (int a : A)
            k ^= a;

        // Count the number of 1s (set bits) in k.
        // Each differing bit needs exactly 1 flip.
        return __builtin_popcount(k);
    }
};