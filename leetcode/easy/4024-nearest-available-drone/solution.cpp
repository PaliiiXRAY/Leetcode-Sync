class Solution {
public:
    int nearestDrone(vector<vector<int>>& drones, vector<int>& target) {
        int m_dist = -1;
        int idx = -1;
        for (int i = 0; i<drones.size(); ++i){
            int dist  = abs(drones[i][0] - target[0]) + abs(drones[i][1] - target[1]);
        
        if (dist <= drones[i][2]) {
                if (m_dist == -1 || dist < m_dist) {
                    m_dist = dist;
                    idx = i;
                }
        }
        }
        return idx;
    }
};
