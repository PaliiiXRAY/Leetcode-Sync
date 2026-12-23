class Solution {
public:
    int reverse(int x) {
        int rn=0;
       while (x > 0 || x < 0){
          int Last_digit = x % 10;
          if (rn > INT_MAX/10 || rn < INT_MIN/10) return 0;
          else rn = rn*10 + Last_digit;
       x = x/10;
       } 
       return rn;
    }
};
