class Solution {
public:
    int search(vector<int>& nums, int target)
    {
        int l = 0, r = nums.size() - 1;
        if(nums[l] == target) return l;

        while(l <= r)
        {
            int m = (r - l)/2 + l;
            if(nums[m] == target) return m;

            if(nums[m] < nums[r])
            {
                if(target > nums[m] && target <= nums[r])
                {
                    l = m + 1;
                }
                else 
                {
                    r = m - 1;
                }
            } else 
            {
                if(target >= nums[l] && target < nums[m])
                {
                    r = m - 1; 
                }
                else 
                {
                    l = m + 1; 
                }
            }
        }

        return -1;
    }
};
