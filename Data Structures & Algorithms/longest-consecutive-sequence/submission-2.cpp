class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> seen(nums.begin(), nums.end());
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (!seen.contains(nums[i] - 1)) {
                int j = 1;
                while (seen.contains(nums[i] + j)) {
                    j++;
                }

                count = max(count, j);
            }
        }

        return count;
    }
};
