class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
       unordered_map<char, int> inventory;
       for (char letter : magazine) {
            inventory[letter]++;
        }
        for (char letter : ransomNote) {
            if (inventory[letter] > 0) {
                inventory[letter]--;
            }
            else {
           return false;
            }
        } 
     return true;
    }
        
};
