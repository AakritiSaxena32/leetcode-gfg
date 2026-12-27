class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>status (101, 0);
        for(int i = 0; i < n; i++)
        {
            if(status[bulbs[i]] == 1)
            {
                status[bulbs[i]] = 0;
                continue;
            }
            status[bulbs[i]] = 1;
        }
        vector<int> on;
        for(int i = 0; i < 101; i++)
        {
            if(status[i] == 1) on.push_back(i);
        }
        return on;
    }
};