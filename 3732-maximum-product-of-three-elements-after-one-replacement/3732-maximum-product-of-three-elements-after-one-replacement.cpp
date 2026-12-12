class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(auto &x : nums){
            x = abs(x);
        }
        sort(nums.begin(), nums.end());
        long long pro = 100000;
        return 1LL * nums[n - 1] * nums[n - 2] * pro;
    }
};