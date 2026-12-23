class Solution {
public:
    bool detectCapitalUse(string word) {
        int n = word.size();
        int count = 0;
        bool isFirstCaps = isupper(word[0]);
        for (int i = 0; i < n; i++) {
            if (isupper(word[i])) {
               count++;
            }
        }
        if (count == n) return true;       
        if (count == 0) return true;      
        if (count == 1 && isFirstCaps){
            return true;
        }
        return false;
    }
};
