class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target)
    {
        vector<vector<int>> sol;
        vector<int> curr;
        combinationSum(sol, curr, nums, target, 0, 0);
        return sol;
    }

    void combinationSum(vector<vector<int>>& sol, vector<int>& curr,
                        vector<int>& nums, int target, int currSum, int start)
    {
        if(currSum > target)
        {
            return;
        }

        if(currSum == target)
        {
            sol.push_back(curr);
        }

        for(int i = start; i < nums.size(); i++)
        {
            curr.push_back(nums[i]);
            combinationSum(sol, curr, nums, target, currSum + nums[i], i);
            curr.pop_back();
        }
    }

};
