class Solution {
public:
long long canAllocate(vector<int>& candies, int c){
    long long total = 0;
    for (int i = 0; i<candies.size(); i++){
        total += candies[i]/c;
    }
    return total;
}
    int maximumCandies(vector<int>& candies, long long k) {
        int low = 1;
        int high = *max_element(candies.begin(), candies.end());
        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            
            long long total_children = canAllocate(candies, mid);
            
            if (total_children >= k) {
                low = mid+1;
                ans = mid;
            } else {
                high = mid - 1;
            }
        }
        return ans;
    }
};
