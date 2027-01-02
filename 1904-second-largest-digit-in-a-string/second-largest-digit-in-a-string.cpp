class Solution {
public:
    int secondHighest(string s) {
        int dig = -1;
        int first = -1;
        int second = -1;
        for(char c: s)
        {
            if(isdigit(c))
            {
                dig = c - '0';
                if(dig > first)
                {
                    second = first;
                    first = dig;
                }
                else if(dig < first && dig > second)
                {
                    second = dig;
                }
            }            
        }
        return second;
    }
};