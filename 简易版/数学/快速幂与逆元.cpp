    const int MOD = 998244353;
    auto qp = [&](int a, int n)->int {
        ll res = 1;
        ll base = a;
        while (n) {
            if (n & 1) res = res * base % MOD;
            base = base * base % MOD;
            n >>= 1;
        }
        return res;
        };
    auto inv = [&](int x) {
        return qp(x, MOD - 2);
        };
