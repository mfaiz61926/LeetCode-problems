class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto &c : s){
            int diff = -1;
            if(!st.empty()) diff = abs((st.top() - 'a') - (c - 'a'));
            if(diff == 1 || diff == 25){
                st.pop();
            }
            else{
                st.push(c);
            }
        }

        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};