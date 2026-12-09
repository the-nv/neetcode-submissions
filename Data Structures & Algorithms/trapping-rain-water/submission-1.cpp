class Solution {
public:
    int trap(vector<int>& height) {
        int result = 0;
        int i = 0;
        
        int maxVal = 0, maxIndex = 0;
        while(i < height.size()) {
            if(maxVal < height[i]) {
                maxVal = height[i];
                maxIndex = i;
            }
            i++;
        }

        i = 0;
        int j = i + 1;

        while(j <= maxIndex) {
            while(j <= maxIndex && height[j] < height[i]) {
                result += height[i] - height[j];
                j++;
            }
            i = j;
            j++;
        }

        i = height.size() - 1;
        j = i - 1;

        while(j >= maxIndex) {
            while(j >= maxIndex && height[j] < height[i]) {
                result += height[i] - height[j];
                j--;
            }
            i = j;
            j--;
        }

        return result;
    }
};
