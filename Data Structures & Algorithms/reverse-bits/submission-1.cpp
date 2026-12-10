class Solution {
public:
    uint32_t reverseBits(uint32_t n)
    {
        uint32_t sol = 0;
        int counter = 32;

        while(n != 0)
        {
            sol <<= 1; sol += (n%2);
            n >>= 1;
            counter--;
        }
        
        while(counter > 0)
        {
            sol <<= 1;
            counter--;
        }
        return sol;   
    }
};
