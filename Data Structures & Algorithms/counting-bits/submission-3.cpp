class Solution {
   public:
    vector<int> countBits(int n) {
        std::vector<int> result(n+1);
        result[0] = 0;
        for (int i = 1; i <= n; i++) {
            result[i] = result[i>> 1] + (i & 0x1);
        }
        return result;
    }
};
