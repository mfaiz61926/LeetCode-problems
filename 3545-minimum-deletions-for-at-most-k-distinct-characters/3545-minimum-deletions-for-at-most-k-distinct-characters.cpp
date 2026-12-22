class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>f(26, 0);
       for(auto &i : s){
            f[i - 'a']++;
       }
    //    for(auto &i : f){
    //     cout << i << " ";
    //    } cout << endl;
       int c = 0;
       for(auto &i : f){
        if(i > 0) c++;
       }
        sort(f.begin(), f.end());
    //     for(auto &i : f){
    //     cout << i << " ";
    //    } cout << endl;
        // cout << c << endl;
        int need = c - k;
        int res = 0;
        int n = s.size();
        for(int i = 0; i < f.size() && need > 0; i++){
            if(f[i] != 0){
                need--;
                res += f[i];
                cout << f[i] << " ";
            }
        }
        return res;
    }
};