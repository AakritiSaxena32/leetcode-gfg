class Solution {
public:
    int maxTotalFruits(vector<vector<int>>& fruits, int startPos, int k) 
    {
        int n = fruits.size();
        vector<int>prefSum(n);
        vector<int>position(n); //sorted already

        for(int i = 0; i < n; i++){
            position[i] = fruits[i][0];
            prefSum[i] = fruits[i][1] + ((i > 0)? prefSum[i-1] : 0);
        }

        int maxFruits = 0;
        for(int d = 0; d <= k/2; d++)
        {
            //case 1: moved d steps to the left
            int i = startPos - d;
            int j = startPos + k - 2*d;
            int left = lower_bound(begin(position), end(position), i) - begin(position);
            int right = upper_bound(begin(position), end(position), j) - begin(position) - 1;
            if(left <= right)
            {
                int totalFruits = prefSum[right] - ((left > 0)? prefSum[left-1] : 0);
                maxFruits = max(maxFruits, totalFruits);
            }
            
            //case 2: moved d to right hand side
            i = startPos - (k- 2*d);
            j = startPos + d;
            left = lower_bound(begin(position), end(position), i) - begin(position);
            right = upper_bound(begin(position), end(position), j) - begin(position) - 1;
            if(left <= right)
            {
                int totalFruits = prefSum[right] - ((left > 0)? prefSum[left-1]: 0);
                maxFruits = max(maxFruits, totalFruits);
            }
        }
        return maxFruits;
    }
};