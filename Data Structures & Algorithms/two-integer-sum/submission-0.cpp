class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> table; 
        for (int i = 0; i < nums.size(); i++) {
            int difference = target - nums[i];
            if (table.contains(difference)) {
                std::vector<int> answer = {table[difference], i};
                return answer; 
            } else {
                table.insert({nums[i], i});
            }
        }
        return {};
    }
};