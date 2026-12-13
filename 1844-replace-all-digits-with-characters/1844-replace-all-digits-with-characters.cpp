class Solution {
public:
    char shift(char c, char d){
        int digit = int(d - '0');
        int dd = int (c - 'a');
        return char((digit + dd) + 'a');
    }

    string replaceDigits(string s) {
        string res = "";
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])) res += shift(s[i - 1], s[i]);
            else res += s[i];
            cout << res << " ";
        }
        return res;
    }
};