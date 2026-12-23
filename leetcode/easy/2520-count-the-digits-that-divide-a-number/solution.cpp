class Solution {
public:
    int countDigits(int num) {
      int digit = 0;
      int copy = num;
      while (copy > 0){
        int val = 0;
        val = copy % 10;
        if (num % val == 0) digit++;
        copy =  copy/10;
      }  
      return digit;
    }
};
