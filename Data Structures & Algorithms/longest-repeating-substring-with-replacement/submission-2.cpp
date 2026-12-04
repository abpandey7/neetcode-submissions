class Solution {
public:
    int characterReplacement(string s, int k)
    {
        int maxS = 0, l = 0;
        vector<int> charArr(26, 0);
        int maxFreq;

        for(int r = 0; r < s.length(); r++)
        {
            charArr[s[r] - 'A']++;
            maxFreq = *max_element(charArr.begin(), charArr.end());

            while((r - l + 1) - maxFreq - k > 0)
            {
                charArr[s[l] - 'A']--;
                l++;
                maxFreq = *max_element(charArr.begin(), charArr.end());
            }

            maxS = max(maxS, r - l + 1);
        }
        
        return maxS;
    }
};
