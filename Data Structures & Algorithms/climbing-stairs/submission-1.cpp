class Solution {
public:
    unordered_map<int, int> cache;
    int climbStairs(int n)
    {
        if(cache.count(n) > 0) return cache[n];
        if(n == 0){return 1;}
        if(n < 0){return 0;}
        
        cache[n] = climbStairs(n - 2) + climbStairs(n - 1);
        return climbStairs(n - 2) + climbStairs(n - 1);
    }
};
