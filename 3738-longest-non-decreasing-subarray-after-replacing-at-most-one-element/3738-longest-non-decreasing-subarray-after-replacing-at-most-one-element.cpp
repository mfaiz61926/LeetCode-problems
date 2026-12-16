class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;
        vector<int>pref(n, 1), suf(n, 1);
        for(int i = 1; i < n; i++){
            if(nums[i - 1] <= nums[i]){
                pref[i] = pref[i] + pref[i - 1];
            }
        }

        for(int i = n - 2; i >= 0; i--){
            if(nums[i] <= nums[i + 1]){
                suf[i] = suf[i] + suf[i + 1];
            }
        }

        int res = max(*max_element(pref.begin(), pref.end()), *max_element(suf.begin(), suf.end()));

        for(int i = 0; i < n; i++){
            int left = (i > 0 ? pref[i - 1] : 0);
            int right = (i < n - 1 ? suf[i + 1] : 0);

            if(left == 0 || right == 0){
                res = max(res, left + right + 1);
            }
            else if(nums[i - 1] <= nums[i + 1]){
                res = max(res, left + right + 1);
            }
            else {
                res = max(res, max(left, right) + 1);
            }
        }

        return res;
    }
};