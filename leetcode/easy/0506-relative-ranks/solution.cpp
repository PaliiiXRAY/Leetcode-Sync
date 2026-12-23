class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        
        vector<pair<int, int>> pairs(n);
        for(int i = 0; i < n; ++i) {
            pairs[i] = {score[i], i};
        }
        
        sort(pairs.rbegin(), pairs.rend());
        
      
        vector<string> answer(n);
        for(int i = 0; i < n; ++i) {
            if(i == 0) {
                answer[pairs[i].second] = "Gold Medal";
            } else if(i == 1) {
                answer[pairs[i].second] = "Silver Medal";
            } else if(i == 2) {
                answer[pairs[i].second] = "Bronze Medal";
            } else {
                answer[pairs[i].second] = to_string(i + 1);
            }
        }
        
        return answer;
    }
};
