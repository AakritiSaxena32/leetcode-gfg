class Solution {
    int solve(string& s, int l, int r, int k)
    {
        if(r-l < k) return 0;
        vector<int> freq(26, 0);
        for(int i = l; i < r; i++)
        {
            freq[s[i] - 'a']++;
        }
        int best = 0;
        bool split = false;
        int start = 0;
        for(int i = l; i < r; i++)
        {
            if(freq[s[i] - 'a'] < k)
            {
                split = true;
                best = max(best, solve(s, start, i, k));
                start = i + 1;
            }
        }
        if(!split) return r-l;
        return max(best, solve(s, start, r, k));
    }
public:
    int longestSubstring(string s, int k) {
        return solve(s, 0, s.size(), k);
    }
};