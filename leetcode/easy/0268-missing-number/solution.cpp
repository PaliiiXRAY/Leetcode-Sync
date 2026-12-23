class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n;
        n = nums.size();
        int sum = 0;
        sum = n * (n+1)/2;
        int now = 0;
        for(int x : nums){
          now += x;
        } 
       return sum-now;
    }
};
