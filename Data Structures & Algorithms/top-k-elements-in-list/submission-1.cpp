class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> s;

        for (auto n: nums) {
            s[n]++;
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;

        for (const auto&[key, value] : s) {
            if (minHeap.size() < k)
                minHeap.push({value, key});
            else if (minHeap.top().first < value) {
                minHeap.pop();
                minHeap.push({value, key});
            }
        }
        
        vector<int> ans;
        while (!minHeap.empty()) {
            int x = minHeap.top().second;
            minHeap.pop();
            ans.push_back(x);
        }

        return ans;
    }
};
