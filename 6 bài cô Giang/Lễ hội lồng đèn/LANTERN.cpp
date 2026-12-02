#include <iostream>
using namespace std;
using ll = long long;

ll m = 1000000007;
ll tong(ll a,ll b) {
    ll ab = a + b;
    ll dai = b - a + 1;
    if (ab % 2 == 0) ab /= 2;
    else dai /= 2;
    return ((ab % m) * (dai % m)) % m;
}

int main() {
    freopen("LANTERN.INP","r",stdin);
    freopen("LANTERN.OUT","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    ll luotghe = 0,denlong = 0;
    for (ll l = 1,r;l <= n;l = r + 1) {
        ll val = n / l;
        r = n / val;
        luotghe += val * (r - l + 1);
        ll add = ((val % m) * tong(l,r)) % m;
        denlong = (denlong + add) % m;
    }
    cout << luotghe << "\n" << denlong;
}