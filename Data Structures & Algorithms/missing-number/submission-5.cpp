class Solution {
public:
    int missingNumber(vector<int>& nums)
    {
        int sumE = ((nums.size())*(nums.size()+1))/2;
        int sumA = accumulate(nums.begin(), nums.end(), 0);

        return sumE - sumA;
        
    }
};
