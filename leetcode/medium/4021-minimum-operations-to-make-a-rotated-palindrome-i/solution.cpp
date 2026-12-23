class Solution {
public:
    int minOperations(string s) {
        int n = s.length(); 
        int min_cost = INT_MAX;
        for (int k = 0; k < n; k++){
            int to_match = 0;
            for (int i = 0; i < n/2; i++){
             char l = s[(k + i) % n];
                char r = s[(k + n - i - 1) % n];
                int d1 = (r - l + 26) % 26;
                int d2 = (l - r + 26) % 26;
                to_match += min (d1,d2);
            }
            int total_cost = k + to_match;
            min_cost = min(min_cost , total_cost);
        }
        return min_cost;
    }
};
