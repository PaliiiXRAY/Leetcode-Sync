class Solution {
public:
    int addDigits(int num) {
      while (num > 9){
         int sum = 0;
        while(num != 0){
            int s= 0;
          s = num % 10;
          sum += s; 
         num = num / 10;
        } 
        num = sum;
      }
        return num;
    }    
};
