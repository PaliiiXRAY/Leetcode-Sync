class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> supply(10, 0);
        for (int d: digits){
            supply[d]++;
        }
        vector<int>ans;
        for(int i = 100; i<=999; i+=2){
            int hundreds = i / 100;
            int tens = (i / 10) % 10;
            int ones = i % 10;
            vector<int> needed(10, 0);
            needed[hundreds]++;
            needed[tens]++;
            needed[ones]++;
            bool can_build = true;
            for (int d = 0; d < 10; d++) {
                if (supply[d] < needed[d]) {
                    can_build = false;
                    break;
                }
            }
            if (can_build) {
                ans.push_back(i);
               }  
            }
        return ans;
        }
 };
