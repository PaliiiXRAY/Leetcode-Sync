class Solution {
public:
    int countEven(int num) {
        int count = 0;
        for (int i = 1; i <= num; i++){
        int temp = i;
        int digit_sum = 0;
        while (temp > 0){
           digit_sum += temp % 10;
                temp /= 10;  
        }
        if (digit_sum % 2 == 0){
            count++;
        }
        } return count;
    }
};
