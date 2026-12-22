class Solution {
    int n;
    int helper(vector<int>& nums, int L, int M)
    {
        int mBlockSum = 0;
        int lBlockSum = 0;
        for(int i = 0; i <= L+M-1; i++)
        {
            if(i < L) lBlockSum += nums[i];
            else mBlockSum += nums[i];
        }
        int maxLeftSubSum = lBlockSum;
        int res = maxLeftSubSum + mBlockSum;
        for(int i = L+M; i < n; i++)
        {
            mBlockSum += nums[i] - nums[i-M];
            lBlockSum += nums[i-M] - nums[i-M-L];
            maxLeftSubSum = max(maxLeftSubSum, lBlockSum);
            res= max(res, maxLeftSubSum + mBlockSum);
        }
        return res;
    }
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        n = nums.size();
        return max(helper(nums, firstLen, secondLen), helper(nums, secondLen, firstLen));
    }
};