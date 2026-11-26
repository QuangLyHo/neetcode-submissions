class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> comp;
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (comp[target - nums[i]]) {
                ans.push_back(comp[target - nums[i]] - 1);
                ans.push_back(i);
            }
            comp[nums[i]] = i+1;
        }
        return ans;
    }
};

        // for (int i = 0; i < n-1; i++) {
        //     for (int j = i+1; j < n; j++) {
        //         if (nums[i] + nums[j] == target) {
        //             ans.push_back(i);
        //             ans.push_back(j);
        //         }
        //     }
        // }

        // return ans;