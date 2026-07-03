class Solution {
public:
    int dayOfYear(string date)
    {
        vector<int> daysInMonth = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int yr = stoi(date.substr(0,4));
        if((yr % 4 == 0 && yr % 100 != 0) || (yr % 400 == 0)) daysInMonth[1] = 29;
        int month = stoi(date.substr(5, 2));
        int days = stoi(date.substr(8, 2));
        for(int i = 0; i < month-1; i++)
        {
            days += daysInMonth[i];
        }
        return days;
    }
};