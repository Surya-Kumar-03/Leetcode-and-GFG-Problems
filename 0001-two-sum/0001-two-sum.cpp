class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pairFinder;

        for (int itr = 0; itr < nums.size(); itr++) {
            if (pairFinder.find(target - nums[itr]) != pairFinder.end()) {
                return {itr, pairFinder[target - nums[itr]]};
            }

            pairFinder.insert({nums[itr], itr});
        }

        return {};
    }
};