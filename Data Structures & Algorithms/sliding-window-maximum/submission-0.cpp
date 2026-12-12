class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> pq;

        for(int i = 0; i < k; i++) {
            pq.push({nums[i], i});
        }

        vector<int> result;

        for(int i = k - 1; i < nums.size(); i++) {
            while(true) {
                auto p = pq.top();

                if(p.second <= i && p.second >= i - k + 1)
                    break;
                
                pq.pop();
            }

            result.push_back(pq.top().first);
            if(i < nums.size() - 1)
                pq.push({nums[i + 1], i + 1});
        }

        return result;
    }
};
