class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int l = 0, r = n - 1;

        while(l < r - 1) {
            int mid = l + (r - l) / 2;
            if(matrix[mid][0] > target)
                r = mid - 1;
            else
                l = mid;
        }

        int idx = l;
        if(matrix[r][0] <= target)
            idx = r;
        l = 0;
        r = matrix[idx].size() - 1;
        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(matrix[idx][mid] == target) return true;

            if(matrix[idx][mid] > target)
                r = mid - 1;
            else
                l = mid + 1;
        }

        return false;

    }
};
