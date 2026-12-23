class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
       sort(nums1.begin(),nums1.end());
       sort(nums2.begin(),nums2.end());
        for( int i: nums1){
            for(int j: nums2){
                if(i == j)
                return i;
            }
        }
      int p;
      p=nums1[0];
      int q;
      q=nums2[0];
      if(q < p)
        return ((q*10) + p);
        else return ((p*10) + q);
    }
};
