class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> ana;

        for (string str:strs) {
            string s = str;
            sort(s.begin(), s.end());

            ana[s].push_back(str);
        }

        vector<vector<string>> ans;
        for (auto& [key, value] : ana) {
            ans.push_back(value);
        }

        return ans;
    }
};
