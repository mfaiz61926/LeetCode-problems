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

        while(low < high){
            int mid = low + (high - low) / 2;
            long long c1 = getCost(nums, cost, mid);
            long long c2 = getCost(nums, cost, mid + 1);

            if(c1 <= c2) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }
        return getCost(nums, cost, low);
    }
};