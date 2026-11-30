class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int, int>> heap;

        for (int i = 0; i < points.size(); i++) {
            int x1 = points[i][0], y1 = points[i][1];
            int distance = x1 * x1 + y1 * y1;

            if (heap.size() < k ) heap.push({distance, i});

            else {
                auto [heapTopDistance, index] = heap.top();

                if (distance < heapTopDistance) {
                    heap.pop();
                    heap.push({distance, i});
                }
            }
        }

        vector<vector<int>> ans;
        while (!heap.empty()) {
            auto [distance, index] = heap.top();
            heap.pop();                
            ans.push_back(points[index]);
        }

        return ans;
    }
};
