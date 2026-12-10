class Solution {
public:
    vector<int> countBits(int n)
    {
        vector<int> sol(n+1, 0);
        if(n == 0) return sol;
        sol[1] = 1; if(n == 1) return sol;

        for(int i = 2; i <= n; i++)
        {
            if(i % 2 == 1)
            {
                sol[i] = sol[i/2] + 1;
            } else 
            {
                sol[i] = sol[i/2];
            }
        }

        return sol;
    }
};
