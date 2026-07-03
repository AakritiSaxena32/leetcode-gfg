class Solution {
public:
    int findComplement(int num) {
        if(num == 0) return 0;
        if(num == 1) return 0; 
        int res = 0;
        int pos = 0;
        while(num > 0)
        {
            int rem = num % 2;
            res += !rem * pow(2, pos);
            num = num / 2;
            pos++;
        }
        return res;
    }
};