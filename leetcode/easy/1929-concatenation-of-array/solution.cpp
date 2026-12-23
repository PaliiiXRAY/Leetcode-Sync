class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n;
        n = nums.size();
        vector <int> ans(n);
        for(int i=0; i<n; i++){
            ans[i]=nums[i];
        }
        nums.insert(nums.end(),ans.begin(),ans.end());
        return nums;
    }
};
