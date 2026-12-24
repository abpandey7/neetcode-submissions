
class Solution {
public:
    string minWindow(string s, string t)
    {
        if (t.size() > s.size()) return "";
        vector<int> need(128, 0);

        for (char c : t)
        {
            need[c]++;
        }

        int left = 0;
        int required = t.size();
        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < s.size(); right++)
        {

            // Include the new character
            if (need[s[right]] > 0)
                required--;
            need[s[right]]--;

            // Window contains all characters
            while (required == 0)
            {
                // Update minimum window
                if (right - left + 1 < minLen)
                {
                    minLen = right - left + 1;
                    start = left;
                }

                // Remove leftmost character
                need[s[left]]++;
                if (need[s[left]] > 0)
                    required++;

                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(start, minLen);
    }
};
