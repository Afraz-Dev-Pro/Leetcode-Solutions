class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
         unordered_set<int> seen; // Our "Guest List"

    for (int i = 0; i < nums.size(); i++) {
        if (seen.count(nums[i])) {
            return true; // Already on the guest list -> duplicate!
        }
        seen.insert(nums[i]); // Add to guest list
    }

    return false; // Every number was unique
    }
};