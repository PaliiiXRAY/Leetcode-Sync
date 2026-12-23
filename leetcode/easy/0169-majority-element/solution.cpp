class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candidate = 0;
        int count = 0;
        for (int i = 0; i < n; i++){
            if( count == 0){
           candidate = nums[i];
            }
           if (nums[i] == candidate) count++;
          else  count--;
        } return candidate;
    }  //So the point here is, we're using Boyer-Moore Voting Algorithm, here think of a king:candidate and it has its own army as in count variable, so we're checking if the array is empty, if it's not we're traversing through it and then 1st element becomes candidate , yeah that's king and then we check other elements, if it's equal to king; if it's a match then we count in army if not we decrement the army....so the problem says it has majority element n/2; if opposite army kill each other then here you go we get the candidate as answer loved it yeahh 
};
