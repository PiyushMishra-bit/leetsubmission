class Solution {
public:
    long long minEnd(int n, int x) {
        long long ans = x;
        n--;
        for (int i = 0; i < 63; i++) {
            if ((x & (1LL << i)) == 0) {
                if (n & 1) {
                    ans |= (1LL << i);
                }
                n >>= 1;
            }
        }

        return ans;  
    }
};