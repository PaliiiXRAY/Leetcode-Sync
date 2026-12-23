#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
class Solution {
public:
    typedef  tree <long long, null_type, less_equal<long long>, rb_tree_tag,tree_order_statistics_node_update> ordered_multiset;
    long long distantSubarrays(vector<int>& nums, int goal, int k) {
        int temp = goal;
        long long ans = 0;
        long long cp =  0;
        ordered_multiset prefixes;
        prefixes.insert(0);
        for (int i = 0; i<nums.size(); i++){
            cp += nums[i];
            long long hb = cp - (temp + k);
            long long lb = cp - (temp - k);
            long long count_smaller = prefixes.order_of_key(hb + 1);
            long long count_larger = prefixes.size() - prefixes.order_of_key(lb);
            if (k == 0) ans+=prefixes.size();
            else ans += (count_smaller + count_larger);
            prefixes.insert(cp);
        }
        return ans;
    }
};
