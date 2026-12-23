class Solution {
public:
    int minPenalty(int period, vector<int>& lights, vector<int>& arrivalTime) {
        int max_light = 0;
        for (int l: lights){
            max_light =  max(max_light, l);
        }
        int max_wait = 0;
        for (int t : arrivalTime){
            int r = t % period;
            if (r >= max_light){
                max_wait =  max(max_wait, period - r);
            }
        }
        return max_wait;
    }
};
