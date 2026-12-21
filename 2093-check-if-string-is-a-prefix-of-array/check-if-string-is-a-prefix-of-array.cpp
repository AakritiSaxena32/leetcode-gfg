class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // int i = 0;
        // for(const string& word: words)
        // {
        //     if(word.size() > s.size() - i) return false;
        //     for(char ch: word)
        //     {
        //         if(s[i] != ch) return false;
        //         i++;
        //     }
        //     if(i == s.size()) return true;
        // }
        // return false;
        // //TC = O(n) SC = O(1)

        int i = 0;
        for(const string& word: words)
        {
            if(s.compare(i, word.size(), word) != 0) return false;
            i += word.size();
            if(i == s.size()) return true;
        }  
        return false;
    }
};