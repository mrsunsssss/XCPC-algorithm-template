unordered_map<ull, int> mp;
mp.max_load_factor(0.3);//平衡因子，一般设为 0.3 ~ 0.7
mp.reserve(n);//预计插入元素的规模
//注意上方两行位置不能反

//例：https://codeforces.com/contest/2293/submission/404076034
