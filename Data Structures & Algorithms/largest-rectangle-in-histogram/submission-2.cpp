class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> l(n, -1), r(n, n);

        stack<pair<int, int>> _temp;
        for(int i = 0; i < n; i++) {
            while(!_temp.empty() && _temp.top().first > heights[i]) {
                r[_temp.top().second] = i;
                _temp.pop();
            }
            _temp.push({heights[i], i});
        }

        for(int i = n - 1; i >= 0; i--) {
            while(!_temp.empty() && _temp.top().first > heights[i]) {
                l[_temp.top().second] = i;
                _temp.pop();
            }

            _temp.push({heights[i], i});
        }

        // for(int i = 0; i < n; i++) {
        //     cout << l[i] << ", ";
        // }
        // cout << endl;
        // for(int i = 0; i < n; i++) {
        //     cout << r[i] << ", ";
        // }

        int result = INT_MIN;
        for(int i = 0; i < n; i++) {
            result = max(result, heights[i] * (r[i] - l[i] -1));
        }

        return result;
    }
};