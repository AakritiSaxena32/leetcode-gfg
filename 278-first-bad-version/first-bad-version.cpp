// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // int firstBad = 0;
        // for(int i = 1; i <= n; i++)
        // {
        //     if(isBadVersion(i))
        //     {
        //         firstBad = i;
        //         break;
        //     }
        // }
        // return firstBad;

        int low = 1, high = n;
        while(low < high)
        {
            int mid = low + (high - low) / 2;
            if(isBadVersion(mid)) high = mid;
            else low = mid + 1;
        }
        return high;
    }
};