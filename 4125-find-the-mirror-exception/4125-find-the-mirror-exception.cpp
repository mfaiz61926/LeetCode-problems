class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        set<int>st;
        for(auto &i : nums) st.insert(i);

        for(auto &i : nums){
            string s = to_string(i);
            reverse(s.begin(), s.end());
            int x = stoi(s);
            if(st.find(x) == st.end()) return i;
        }

        return -1;
    }
};