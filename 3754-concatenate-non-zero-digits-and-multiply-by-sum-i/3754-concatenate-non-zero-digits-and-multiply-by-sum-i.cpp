class Solution {
public:
    long long sumAndMultiply(int n) {
        long long x = 0;
        long long sum = 0;
        string st = to_string(n);
        for(char ch: st)
        {
            if(ch != '0')
            {
                int d = ch - '0';
                x = x*10 + d;
                sum += d;
            }
        }
        
        return x * sum;
    }
};