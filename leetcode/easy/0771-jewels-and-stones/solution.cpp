class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> list;
        for(char i:jewels){
            list.insert(i);
        }
        int count = 0;
        for (char s: stones){
            if (list.count(s)) count++;
        }
        return count;
    }
};
