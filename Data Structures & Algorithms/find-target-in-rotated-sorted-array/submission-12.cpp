class Solution {
public:
    int search(vector<int>& nums, int target)
    {
        int l = 0, r = nums.size() - 1;

        while(l <= r)
        {
            int m = (r - l)/2 + l;
            if(nums[m] == target) return m;

            if(nums[m] < nums[r]) // (m,r] is sorted
            {
                if(target > nums[m] && target <= nums[r]) // between (m,r]
                {
                    l = m + 1;
                }
                else // outside (m,r]
                {
                    r = m;
                }
            } else // [l,m) is sorted
            {
                if(target < nums[m] && target >= nums[l]) // between [l, m)
                {
                    r = m; 
                }
                else // outside [l, m)
                {
                    l = m + 1; 
                }
            } // we dont include m becasue m could be the pivot!
        }

        return -1;
    }
};
