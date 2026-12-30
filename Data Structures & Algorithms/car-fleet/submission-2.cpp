class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int fleet = 0;
        int n = position.size();

        map<int, double, std::greater<int>> time;

        for(int i = 0; i < n; i++) {
            time[position[i]] = double(target - position[i]) / double(speed[i]);
        }

        auto it = time.begin();
        while(it != time.end()) {
            double _time = it->second;
            while(it != time.end() && it->second <= _time) it++;

            fleet++;
        }

        return fleet;
    }
}; 