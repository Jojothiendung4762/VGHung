#include <iostream>
#include <vector>
#include <array>
using namespace std;
using ll = long long;

int k,n,maxn;
vector<array<int,2>> child;
vector<int> dem;

int node = 0;
void insert(int x) {
    int u = 0;
    dem[u]++;
    for (int i = 29;i >= 0;i--) {
        int y = (x >> i) & 1;
        if (child[u][y] == 0) child[u][y] = ++node;
        u = child[u][y];
        dem[u]++;
    }
}

int query(int x) {
    int u = 0,kq = 0;
    for (int i = 29;i >= 0;i--) {
        int bitx = (x >> i) & 1;
        int bitk = (k >> i) & 1;
        if (bitk == 0) {
            int v = child[u][bitx ^ 1];
            if (v) kq += dem[v];
            u = child[u][bitx];
        }
        else u = child[u][bitx ^ 1];
        if (u == 0) break;
    } 
    if (u != 0) kq += dem[u];
    return kq;
}

int main() {
    freopen("SIGNAL.INP","r",stdin);
    freopen("SIGNAL.OUT","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
    maxn = 1 + 30 * (n + 1);
    child.assign(maxn,{0,0});
    dem.assign(maxn,0);
    int x,pre = 0;
    ll kq = 0;
    insert(0);
    for (int i = 0;i < n;i++) {
        cin >> x;
        pre ^= x;
        kq += query(pre);
        insert(pre);
    }
    cout << kq;
}