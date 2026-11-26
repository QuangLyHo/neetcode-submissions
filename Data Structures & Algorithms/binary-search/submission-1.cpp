class Solution {
public:
    int bSearch(vector<int>& nums, int l, int r, int target) {
        if (l > r) return -1;
        
        int m = l + (r - l) / 2;

        if (nums[m] == target) return m;

        return ((target > nums[m]) ? bSearch(nums, m + 1, r, target) : bSearch(nums, l, m - 1, target));
    }

    int search(vector<int>& nums, int target) {
        return bSearch(nums, 0, nums.size() - 1, target);
    }
};

/*
        int l = 0, r = nums.size() - 1;

        while (l <= r) {
            int m = l + (r - l) / 2;

            if (nums[m] == target) return m;
            else if (target > nums[m]) l = m + 1;
            else r = m - 1;
        }

        return -1;
*/