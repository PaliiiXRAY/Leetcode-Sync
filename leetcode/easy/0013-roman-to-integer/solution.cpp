class Solution {
private:
    int getValue(char c) {
        if (c == 'I') return 1;
        if (c == 'V') return 5;
        if (c == 'X') return 10;
        if (c == 'L') return 50;
        if (c == 'C') return 100;
        if (c == 'D') return 500;
        if (c == 'M') return 1000;
        return 0;
    }

public:
    int romanToInt(string s) {
        int total = 0;
        int n = s.length();
        for (int i = 0; i < n - 1; i++) {
            int current_val = getValue(s[i]);
            int next_val = getValue(s[i + 1]);
            
            if (current_val < next_val) {
                total -= current_val;
            } else {
                total += current_val;
            }
        }
        total += getValue(s[n - 1]);
        
        return total;
    }
};
