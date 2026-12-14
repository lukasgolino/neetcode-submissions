class Solution {
   public:
    std::vector<int> cache;
    int climbStairs(int n) {
        if ((n + 1) > cache.size()) {
            cache.resize(n + 1, -1);
        }
        if (cache.at(n) != -1) {
            return cache.at(n);
        } else if (n <= 3) {
            cache.at(n) = n;
            return cache.at(n);
        } else {
            cache.at(n) = climbStairs(n - 1) + climbStairs(n - 2);
            return cache.at(n);
        }
    }
};
