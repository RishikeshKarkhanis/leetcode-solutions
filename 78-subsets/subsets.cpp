class Solution {
public:
    void helper (vector<int> nums, int i, vector<int> ans, vector<vector<int>> &finalans) {
        if(i == nums.size()) {
            finalans.push_back(ans);
            return;
        }
        helper(nums, i+1, ans, finalans);
        ans.push_back(nums[i]);
        helper(nums, i+1, ans, finalans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> finalans;
        helper(nums, 0, ans, finalans);
        return finalans;
    }
};