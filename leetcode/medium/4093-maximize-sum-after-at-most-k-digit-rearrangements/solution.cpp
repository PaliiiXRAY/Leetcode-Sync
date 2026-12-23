class Solution {
public:
    long long maximizeSum(vector<int>& nums, int k) {
        long long original_sum = 0;
        vector<long long> increases;
        vector<int> remove = nums; 
        for (int num: remove) {
            original_sum += num; 
            string s = to_string(num);
            sort(s.rbegin(), s.rend());
            long long max_val = stoll(s);
            if (max_val > num) {
                increases.push_back(max_val - num);
            }
        }
        priority_queue<long long> pq(increases.begin(), increases.end());
        long long max_total_sum = original_sum;
        for (int i = 0; i < k && !pq.empty(); ++i) {
            max_total_sum += pq.top();
            pq.pop();
        }  
        return max_total_sum;
    }
};
