class Solution {
public:
    const int MOD = 1e9 + 7;
    long long power(long long a, long long b){
        long long x = 1;
        while(b){
            if(b & 1) x = (x * a) % MOD;
            a = (a * a) % MOD;
            b >>= 1;
        }
        return x;
    }
    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n - k)) % MOD;
    }
};