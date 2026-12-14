class Solution {
   public:
    int hammingWeight(int n) {
        int res = 0;
        while (n) {
            n &= n - 1;
            res++;
        }
        return res;
    }

    vector<int> countBits(int n) {
        std::vector<int> result;
        for (int i = 0; i <= n; i++) {
            result.push_back(hammingWeight(i));
        }
        return result;
    }
};
