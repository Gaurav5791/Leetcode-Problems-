class Solution {
    static const long long MOD = 1000000007LL;

    pair<long long, long long> fib(long long n) {
        if (n == 0)
            return {0, 1};

        auto [a, b] = fib(n / 2);

        long long c = (a * ((2 * b % MOD - a + MOD) % MOD)) % MOD;
        long long d = (a * a % MOD + b * b % MOD) % MOD;

        if (n % 2 == 0)
            return {c, d};

        return {d, (c + d) % MOD};
    }

public:
    int countGoodStrings(long long n) {
        return (2 * fib(n).first) % MOD;
    }
};