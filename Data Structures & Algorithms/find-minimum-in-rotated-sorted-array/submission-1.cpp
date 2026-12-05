class Solution {
public:
    int findMin(vector<int> &nums)
    {
        int l = 0, r = nums.size() - 1, globMin = nums[0];
        while(l < r)
        {
            int m = (r - l)/2 + l;
            globMin = min(globMin, min(nums[l], nums[r]));
            globMin = min(globMin, nums[m]);
            if(nums[m] > nums[r])
            {
                l = m + 1;
            } else 
            {
                r = m;
            }
        } 

        return globMin;
    }
};
