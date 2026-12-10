class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        map<int, int>mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }

        for(auto &op : operations){
            int i = mp[op[0]];
            nums[i] = op[1];
            mp[op[1]] = i;
        }

        return nums;
    }
};