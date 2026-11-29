class Solution{
public:
    vector<int> dailyTemperatures(vector<int>& temperatures)
    {
        stack<int> s; int size = temperatures.size();
        vector<int> result(size, 0);

        for(int i = 0; i < size; i++)
        {
            while (!s.empty() && temperatures[s.top()] < temperatures[i])
            {
                int prev = s.top();
                s.pop();
                result[prev] = i - prev;
            }

            s.push(i);
        }

        return result;
    }
};
