class Solution {
public:
    bool areNumbersAscending(string s) {
        int prev = -1;
        int num = 0;
        for(char c: s)
        {
            if(isdigit(c))
            {
                num = num * 10 + (c-'0');
            }
            else if(num > 0)
            {
                if(num <= prev) return false;
                prev = num;
                num = 0;
            }
        }
        if(num > 0 && num <= prev) return false;
        return true;
    }
};