class Solution {
public:
    int maxArea(vector<vector<int>>& mat) {
        int m = mat.size();
        if ( m == 0) return 0;
        int n = mat[0].size();
        if(n == 0) return 0;
        vector<vector<int>>dp(m, vector<int>(n , 0));
        int max_poss = 0;
        for (int i = 0; i<m; ++i){
            for (int j = 0; j<n; ++j){
                if(mat[i][j] == 1){
                    if(i == 0 || j == 0){
                        dp[i][j] = 1;
                    } 
                 else {
                        dp[i][j] = min({dp[i-1][j],dp[i][j-1],dp[i-1][j-1]}) + 1;
                    }
                    max_poss = max(max_poss, dp[i][j]);
                }
            }
        }
        int low = 1;
        int high = max_poss;
        int best = 0;
        while (low <= high){
            int mid = low + (high-low)/2;
            int min_r = 1e9,max_r = -1;
            int min_c = 1e9, max_c = -1;
             for (int i = 0; i<m; ++i){
            for (int j = 0; j<n; ++j){
                if (dp[i][j] >= mid) {
                    min_r = min(min_r,i);
                      max_r = max(max_r,i);
                      min_c = min(min_c,j);
                      max_c = max(max_c,j);
                }
            }
            }
            bool possible = false;
            if(max_r != -1){
                if((max_r - min_r >= mid) || (max_c - min_c >= mid)){
                    possible = true;
                }
            }
            if(possible){
                best = mid;
                low = mid + 1;
            }
            else high = mid - 1;
        }
        return best*best;
    }
};
