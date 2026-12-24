
class Solution {
    static const long long MOD = 1000000007LL;

    long long modPow(long long a, long long b) {
        long long res = 1;
        while (b > 0) {
            if (b & 1)
                res = (res * a) % MOD;

            a = (a * a) % MOD;
            b >>= 1;
        }
        return res;
    }

public:
    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();

        if (n < k)
            return arr[n] % MOD;

        vector<long long> dp(n + 1);

        long long product = 1;
        int zeroCount = 0;

        // Initial window product
        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;

            if (dp[i] == 0)
                zeroCount++;
            else
                product = (product * dp[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {

            // Calculate current term
            dp[i] = (zeroCount > 0) ? 0 : product;

            // Remove outgoing element
            long long outgoing = dp[i - k];

            if (outgoing == 0) {
                zeroCount--;
            } else {
                product = (product *
                    modPow(outgoing, MOD - 2)) % MOD;
            }

            // Add newly calculated element
            if (dp[i] == 0) {
                zeroCount++;
            } else {
                product = (product * dp[i]) % MOD;
            }
        }

        return dp[n];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna