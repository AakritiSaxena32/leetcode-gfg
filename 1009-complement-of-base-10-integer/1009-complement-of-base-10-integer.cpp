class Solution {
public:
    int bitwiseComplement(int n) {
        if(n == 0) return 1;
        int res = 0;
        int pos = 0;
        while(n > 0)
        {
            int rem = n % 2;
            res += !rem * pow(2, pos);
            n = n / 2;
            pos++;
        }
        return res;
    }
};