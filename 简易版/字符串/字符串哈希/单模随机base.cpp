    using ull = unsigned long long;
    using lll = __int128;
    const ull H_MOD = (1ULL << 61) - 1;
    auto add = [&](ull a, ull b)->ull {
        a += b; if (a >= H_MOD) a -= H_MOD;
        return a;
        //return (a + b) % H_MOD;
        };
    auto mul = [&](ull a, ull b) -> ull {
        lll c = lll(a) * b;
        return add(c >> 61, c & H_MOD);
        //return lll(a) * b % H_MOD;
        };
    mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());//mt19937_64 rnd(114514);auto x = rnd()
    uniform_int_distribution<ull> dist(H_MOD / 2, H_MOD - 1);
    const ull base = dist(rnd);

    vector<ull> power(n + 1);
    power[0] = 1;
    for (int i = 1;i <= n;i++) power[i] = mul(power[i - 1], base);

    auto build_hash = [&](const string& s) {//1-index
        int sz = s.size();
        vector<ull> h(sz);
        for (int i = 1;i < sz;i++) {
            h[i] = add(mul(h[i - 1], base), s[i]);
        }
        return h;
        };

    auto subs = [&](const vector<ull>& h, int l, int r) {
        return add(h[r], H_MOD - mul(h[l - 1], power[r - l + 1]));
        };

    auto merge = [&](ull h1, ull h2, int len2) {
        return add(mul(h1, power[len2]), h2);
        };
