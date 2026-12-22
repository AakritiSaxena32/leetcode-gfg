class Solution {
    int n;
    vector<vector<int>>dp;
    long long helper(vector<long long>&prefix, int i, int count, int k)
    {
        if(count == 0) return 0;
        if(i >= n) return INT_MIN;
        if(dp[i][count] != -1) return dp[i][count];
        long long take = prefix[i] + helper(prefix, i+k, count-1, k);
        long long notTake = helper(prefix, i+1, count, k);
        return dp[i][count] = max(take, notTake);
    }
    void solve(vector<long long>& prefix, int count, int i, int k, vector<int>& res)
    {
        if(count == 0) return;
        if(i >= n) return;
        long long take = prefix[i] + helper(prefix, i+k, count-1, k);
        long long notTake = helper(prefix, i+1, count, k);
        if(take >= notTake)
        {
            res.push_back(i);
            solve(prefix, count-1, i+k, k, res);
        }
        else
        {
            solve(prefix, count, i+1, k, res);
        }
    }
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
       n = nums.size();
       vector<long long> prefix;
       int i = 0, j = 0;
       long long sum = 0;
       while(j < n)
       {
            sum += nums[j];
            if(j-i+1 == k)
            {
                prefix.push_back(sum);
                sum -= nums[i];
                i++;
            }
            j++;
       }
       n = prefix.size();
       dp.assign(n, vector<int>(4, -1));
       vector<int> res;
       solve(prefix, 3, 0, k, res);
       return res;
    }
};