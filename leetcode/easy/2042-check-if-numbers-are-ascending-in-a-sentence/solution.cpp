class Solution {
public:
    bool areNumbersAscending(string s) {
        stringstream ss(s);
        string word;
        int previous_number = -1; 
        while (ss >> word) {
            if (isdigit(word[0])) {
                int current_number = stoi(word);
                if (current_number <= previous_number) {
                return false;
        }
          previous_number = current_number;
        }
        }  
        return true; 
    }
};
