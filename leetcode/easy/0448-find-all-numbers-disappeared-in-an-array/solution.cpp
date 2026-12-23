class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>ans;
       unordered_set<int> store;
      for (int num : nums) {
            store.insert(num);
        }
        for(int i = 1; i <= nums.size(); i++){
            if(store.count(i)== 0) ans.push_back(i);
        }
        return ans;
    }
};
