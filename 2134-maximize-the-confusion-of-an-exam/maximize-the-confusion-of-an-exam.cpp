class Solution {
public:
    int maxConsecutiveAnswers(string nums, int k) 
    {
        int n = nums.size();
        int i = 0, j = 0, result = 0;
        int cntT = 0, cntF = 0;
        while(j < n)
        {
            if(nums[j] == 'T') cntT++;
            else cntF++;
            while(min(cntT, cntF) > k)
            {
                if(nums[i] == 'T') cntT--;
                else cntF--;
                i++;
            }
            result = max(result, j-i+1);
            j++;
        }
        return result;
    }
};