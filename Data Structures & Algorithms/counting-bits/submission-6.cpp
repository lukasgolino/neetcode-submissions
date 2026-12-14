class Solution {
   public:
    vector<int> countBits(int n) {
        std::vector<int> result(n+1);
        result.at(0) = 0;
        for (int i = 1; i <= n; i++) {
            result.at(i) = result.at(i >> 1) + (i & 0x1);
        }
        return result;
    }
};
