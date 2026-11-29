/*
题目:P2820 局域网
链接：https://www.luogu.com.cn/problem/P2820#ide
日期：2026-11-29
标签：kruskal加边+并查集
思考：在遍历每一条边的时候，如果该边的两个顶点是同一个父亲，则这条边是要删除的边；如果不是同一个父亲，则合并两个顶点的父亲，让他们连通。
*/

#include <iostream>
#include <algorithm>
using namespace std;
const int M = 1010;
struct edge {
    int u, v, w;
    bool operator<(const edge& e) { return w < e.w; }
};
edge e[M];
int fa[105];
int n, m;
int find(int x) {
    int root = x;
    while (fa[root] != root)root = fa[root];
    while (fa[x] != root) {
        int next = fa[x];
        fa[x] = root;
        x = next;
    }
    return root;
}
signed main() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)fa[i] = i;
    for (int i = 0; i < m; ++i) {
        cin >> e[i].u >> e[i].v >> e[i].w;
    }
    sort(e, e + m);
    int sum = 0;
    for (int i = 0; i < m; ++i) {
        int x = e[i].u, y = e[i].v;
        int fx = find(x), fy = find(y);
        if (fx == fy) {
            sum += e[i].w;
        }
        else {
            fa[fx] = fy;
        }
    }
    cout << sum << '\n';
    return 0;
}