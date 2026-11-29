class Solution{
public:
    vector<int> dailyTemperatures(vector<int>& temperatures)
    {
        stack<pair<int,int>> s; int size = temperatures.size();
        vector<int> result(size);

        for(int i = 0; i < size; i++)
        {
            int n = temperatures[i];
            while(!s.empty() && s.top().first < n)
            {
                pair<int,int> p = s.top();
                s.pop();
                result[p.second] = i - p.second;
            }

            s.push(make_pair(temperatures[i], i));
        }

        return result;
    }
};
