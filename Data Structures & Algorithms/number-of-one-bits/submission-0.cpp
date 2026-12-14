class Solution {
public:
    int hammingWeight(uint32_t n) {
        int i = 1 >> n;
        int num = __popcount(n);
        return num;
    }
};
