class Solution {
public:
    int minDays(int n) {
        vector<int>dp(n+1,n+2);
        int len = n;
        dp[0] = -1;
        for (int i = 1; i<=len; i++){
            for (int k = 1; (k*(k+1))/2 <= i; k++){
              int points = (k * (k + 1)) / 2;
              int days = k + 1;  
                dp[i] = min(dp[i], dp[i-points] + days);
            }
        }
        return dp[len];
    }
};
