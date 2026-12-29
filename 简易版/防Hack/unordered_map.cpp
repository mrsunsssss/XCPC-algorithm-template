unordered_map<ull, int> mp;
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
ull R = rnd() | 1;
mp[x * R]++; //用随机奇数乘法打散 key 的低位

//例：https://codeforces.com/contest/2293/submission/404074681。由于本题禁止hack，并且哈希模板中的base是随机的，所以不*R也可以
