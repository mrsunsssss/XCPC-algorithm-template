x >> i & 1;             //属于 or 不属于
x | (1 << i);           //添加元素
x & ~(1 << i);          //删除元素
x ^ (1 << i);           //删除元素（一定在集合中）
x& (x - 1);             //删除最小元素
(x & (x - 1)) == 0;     //判断是2的幂
__builtin_popcount(x);  //集合大小。注意long long要使用__builtin_popcountll(x)
__lg(x) + 1;            //二进制长度。支持long long；不能__lg(0)
__lg(x);                //集合最大元素。支持long long；不能__lg(0)
__builtin_ctz(x);       //集合最小元素（末尾 0 个数）。注意long long要使用__builtin_ctzll(x)；不能__builtin_ctz(0)
x& (-x);                //lowbit(x) = 1 << __builtin_ctz(x)

for (int i = x;i > 0; i = (i - 1) & x);                             //枚举非空子集
for (int i = x;;) { /*...*/ if (i == 0) break;i = (i - 1) & x; }    //枚举子集
for (int i = x; i < (1 << n); i = (i + 1) | x);                     //枚举超集
