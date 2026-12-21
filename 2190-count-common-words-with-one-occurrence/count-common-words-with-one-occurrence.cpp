class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int>mpp;
        int cnt = 0;
        for(const string& s: words1)
        {
            mpp[s]++;
        }
        for(const string& s: words2)
        {
            if(mpp[s] < 2)
            {
                mpp[s]--;
            }
        }
        for(auto it: mpp)
        {
            if(it.second == 0) cnt++;
        }
        return cnt;
    }
};