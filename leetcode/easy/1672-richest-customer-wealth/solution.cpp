class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        vector<int>result;
       
        for(const vector<int> & customer : accounts){
            int sum=0;
            for(int acc: customer) sum+=acc;
           result.push_back(sum);
    }
    return *max_element(result.begin(),result.end());
        }
};
