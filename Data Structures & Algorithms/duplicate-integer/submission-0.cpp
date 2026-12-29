class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen; 
        for (int& num : nums) {
            if (seen.contains(num)) return true; 
            else {
                seen.insert(num); 
            }
        }
        return false;
    }
};


// keep a set that stores already seen things 
// iterate thru the array, for each value if its in map return true else add to map at end return false