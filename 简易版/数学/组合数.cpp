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
vector<int> fact(n + 1), ifact(n + 1);

{
    fact[0] = 1;
    for (int i = 1; i <= n; i++) fact[i] = 1LL * fact[i - 1] * i % MOD;
    ifact[n] = inv(fact[n]);
    for (int i = n - 1; i >= 0; i--) ifact[i] = 1LL * ifact[i + 1] * (i + 1) % MOD;
}//init_fact

auto comb = [&](int n, int m) -> int {
    if (n < m or n < 0 or m < 0) return 0;
    return 1LL * fact[n] * ifact[n - m] % MOD * ifact[m] % MOD;
    };
