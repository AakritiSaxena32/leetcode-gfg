class Solution {
    int find(unordered_map<int, int>&mpp, int x)
    {
        priority_queue<pair<int, int>> pq;
        for(auto it: mpp) pq.push({it.second, it.first});
        int sum = 0;
        while(x-- && !pq.empty())
        {
            auto it = pq.top();
            pq.pop();
            int freq = it.first;
            while(freq--)
            {
                sum += it.second;
            }
        }
        return sum;
    }
public:
    vector<int> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        int i = 0, j = 0;
        vector<int> res;
        while(j < n)
        {
            mpp[nums[j]]++;
            while(i < j && j - i + 1 > k)
            {
                mpp[nums[i]]--;
                if(mpp[nums[i]] == 0) mpp.erase(nums[i]);
                i++;
            }
            if(j - i + 1 == k)
            {
                res.push_back(find(mpp, x));
            }
            j++;
        }
        return res;
    }
};