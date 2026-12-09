class Solution {
public:
    int missingNumber(vector<int>& nums)
    {
        int n = nums.size();
        int sumE = ((n)*(n+1))/2;
        int sumA = 0;

        for(int num : nums)
        {
            sumA += num;
        }

        return sumE - sumA;
        
    }
};
