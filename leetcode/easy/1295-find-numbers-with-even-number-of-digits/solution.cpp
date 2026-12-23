class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count = 0;
        for(int i:nums){
         int digits = 0;
         string d = to_string(i);
         digits = d.size();
         if (digits % 2 == 0) count++;
        }
        return count;
    }
};
