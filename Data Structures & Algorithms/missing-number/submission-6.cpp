class Solution {
public:
    int missingNumber(vector<int>& nums)
    {
        int n = nums.size(), sumE = ((n)*(n+1))/2;
        int sumA = accumulate(nums.begin(), nums.end(), 0);

        return sumE - sumA;
        
    }
};
