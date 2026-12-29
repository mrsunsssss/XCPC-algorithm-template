    vector<int> tr(n + 1);
    auto lbt = [&](int x) {
        return x & (-x);
        };

    auto add = [&](int i, int val) {
        for (;i <= n;i += lbt(i)) {
            tr[i] += val;
        }
        };
    auto sum = [&](int i) {
        int res = 0;
        for (;i > 0;i -= lbt(i)) {
            res += tr[i];
        }
        return res;
        };
    auto sum2 = [&](int l, int r)->int {
        if (l > r) return 0;
        return sum(r) - sum(l - 1);
        };
    auto find = [&](int val) {//find k such that a[1~k] >= val
        int x = 0, res = 0;
        for (int i = __lg(n); i >= 0; --i) {
            if (x + (1 << i) <= n && tr[x + (1 << i)] < val) {
                x += 1 << i;
                val -= tr[x];
                res += 1 << i;
            }
        }
        return res + 1;
        };
