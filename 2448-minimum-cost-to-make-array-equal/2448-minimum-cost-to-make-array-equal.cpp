class Solution {
public:
    long long getCost(vector<int>&nums, vector<int>&cost, int x){
        long long res = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            res += 1LL * abs(nums[i] - x) * cost[i];
        }
        return res;
    }

    long long minCost(vector<int>& nums, vector<int>& cost) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());
        long long ans = 1e18;

        while(low <= high){
            int mid1 = low + (high - low) / 3;
            int mid2 = high - (high - low) / 3;
            long long c1 = getCost(nums, cost, mid1);
            long long c2 = getCost(nums, cost, mid2);

            if(c1 < c2) {
                high = mid2 - 1;
            }
            else {
                low = mid1 + 1;
            }
            ans = min({ans, c1, c2});
        }
        return ans;
    }
};