class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxend = nums[0];
        int minend = nums[0];
        int res = nums[0];
        
        for (int idx = 1; idx < nums.size(); idx++) {
            int i = nums[idx];
            int v1 = i;
            int v2 = minend * i;
            int v3 = maxend * i;
            
            minend = min(v1, min(v2, v3));
            maxend = max(v1, max(v2, v3));
            res = max(res, maxend);
        }
        
        return res;
    }
};
