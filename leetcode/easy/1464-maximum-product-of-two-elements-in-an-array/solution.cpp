class Solution {
public:
    int maxProduct(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());
        int maxi = 0;
        int n = nums.size();
        for (int i = 0; i < 1; ++i) {
            for (int j = 1; j < 2; ++j){
          maxi = (nums[i]-1)*(nums[j]-1);
        }
        }
        return maxi;
    }
};
