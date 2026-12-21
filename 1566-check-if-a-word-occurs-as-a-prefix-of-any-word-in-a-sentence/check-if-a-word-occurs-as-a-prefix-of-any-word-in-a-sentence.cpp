class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = searchWord.size();
        int m = 0, word = 1;
        for(char c: sentence)
        {
            if(c == ' ')
            {
                m = 0;
                word++;
                continue;
            }
            if(m == -1) continue;
            if(searchWord[m] != c)
            {
                m = -1;
                continue;
            }
            m++;
            if(m == n) return word;
        }        
        return -1;
    }
};