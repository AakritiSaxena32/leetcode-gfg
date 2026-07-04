class Solution {
    bool leapyear(int year)
    {
        if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) return true;
        return false;
    }
public:
    string dayOfTheWeek(int day, int month, int year) {
        vector<string> dayofWeek = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
        vector<int> mon = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        bool leap = false;
        if(leapyear(year)) leap = true;
        int sum = 4;
        for(int i = 1971; i < year; i++)
        {
            if(leapyear(i)) sum += 366;
            else sum += 365;
        }
        for(int i = 1; i < month; i++)
        {
            if(i == 2 && leap) sum++;
            sum = sum + mon[i];
        }
        sum += day;
        int dayWeek = sum % 7;
        return dayofWeek[dayWeek];
    }
};