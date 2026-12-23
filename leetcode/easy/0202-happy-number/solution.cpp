class Solution {
public:
int getNext(int n) {
        int Sum = 0;
        while (n > 0) {
            int digit = n % 10;
            Sum += (digit * digit);
            n = n / 10;
        }
        return Sum;
    }
    bool isHappy(int n) {
        unordered_set<int> history;
        while(n != 1){
            if (history.count(n)) return false;
            else history.insert(n);
            n = getNext(n);
        }
        return true;
    }
};
