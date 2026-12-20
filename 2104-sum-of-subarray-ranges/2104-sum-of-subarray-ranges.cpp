class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for(int i = 0; i < n; i++){
            int mn = 1e9;
            int mx = -1e9;
            for(int j = i; j < n; j++){
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);
                sum += mx - mn;
            }
        }
        return sum;
    }
};