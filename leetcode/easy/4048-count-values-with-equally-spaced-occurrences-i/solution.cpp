class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> pos;
        for (int i = 0; i < nums.size(); i++){
            pos[nums[i]].push_back(i);
        }
        int ans = 0;
        for (auto it: pos){
            if(it.second.size() == 3){
                if (it.second[1] - it.second[0] == it.second[2] - it.second[1]) {
                     ans++;
                }
            }
        }
        return ans;
    }
};
