class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> stq;
        vector<int> result(temperatures.size(), 0);

        for(int i = 0; i < temperatures.size(); i++) {
            while(!stq.empty() && stq.top().first < temperatures[i]) {
                result[stq.top().second] = i - stq.top().second;
                stq.pop();
            }

            stq.push({temperatures[i], i});
        }

        return result;
    }
};
