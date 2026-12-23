class Solution {
public:
    int search(vector<int>& nums, int target) {
     int low = 0;
     int high;
     high = nums.size()-1;
     int mid;
     mid = (high - low)/2;
     if(target ==nums[mid]){
        return mid;
     } else if(target < nums[mid]){
       for(int i = 0; i <= mid; i++){
        if(nums[i] == target) return i;
       } return -1;
     } else {
          for(int i = mid; i <= high; i++ ){
            if(nums[i] == target) return i;
          }
     } return -1;
     } 
    };
