class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq; 
        for (auto& num : nums) {
            freq[num]++;
        }

        vector<int> ans; 

        for (int i = 0; i < k; i++) {
            int best_num = 0; 
            int best_count = 0; 

            for (const auto& [num, count] : freq) {
                if (count > best_count) {
                    best_num = num; 
                    best_count = count; 
                }
            }
            ans.push_back(best_num); 
            freq.erase(best_num); 
        }
        return ans;
    }
};


