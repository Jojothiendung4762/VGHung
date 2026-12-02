#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

int main() {
    freopen("STEEL.INP","r",stdin);
    freopen("STEEL.OUT","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,x,y;
    cin >> n >> x >> y;
    vector<ll> so(n);
    for (auto &i : so) {
        cin >> i;
    }
    sort(so.begin(),so.end());
    ll kq = 0;
    for (ll i = 0;i < n;i++) {
        if (y + so[i] <= x - so[i]) {
            kq += upper_bound(so.begin() + i + 1,so.end(),x - so[i]) - lower_bound(so.begin() + i + 1,so.end(),y + so[i]);
        }
    }
    cout << kq;
}