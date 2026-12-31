class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int>vis;
        for(auto i: edges)
        {
            vis[i[0]]++;
            vis[i[1]]++;
        }
        int center = -1;
        for(auto it: vis)
        {
            if(it.second == edges.size()) center = it.first;
        }
        return center;
    }
};