class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        for (int i =0; i<strs.size(); i++){
            string original = strs[i];
            string copy = original;
            sort(copy.begin(), copy.end());
            map[copy].push_back(original);
        }  vector<vector<string>> ans;
        for (auto& pair : map) {
            ans.push_back(pair.second); 
        }
        return ans;
    }
};
