class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res; 

        for (const auto& s : strs) {
            string s_sorted = s; 
            sort(s_sorted.begin(), s_sorted.end()); 
            res[s_sorted].push_back(s); 
        }

        vector<vector<string>> ans; 
        for (auto& pair : res) {
            ans.push_back(pair.second); 
        }
        return ans; 
    }
};
