class Solution {
public:
    int maxArea(vector<int>& heights) {
        int result = 0;
        int i = 0, j = heights.size() - 1;

        while(i < j) {
            int currArea = min(heights[i], heights[j]) * (j - i);

            if(heights[i] > heights[j]) j--;
            else i++;

            result = max(result, currArea);
        }

        return result;
    }
};