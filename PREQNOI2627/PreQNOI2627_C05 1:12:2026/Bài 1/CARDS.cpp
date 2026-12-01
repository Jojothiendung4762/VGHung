#include <iostream>
#include <vector>
#include <queue>
using namespace std;
using ll = long long;

int main() {
    freopen("CARDS.INP","r",stdin);
    freopen("CARDS.OUT","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin >> n >> k;
    priority_queue<int,vector<int>,greater<int>> chan,le;
    int x;
    for (int i = 1;i <= n;i++) {
        cin >> x;
        if (x % 2 == 0) {
            if (chan.size() < k) chan.push(x);
            else if (chan.top() < x) {
                chan.pop();
                chan.push(x);
            }
        }
        else {
            if (le.size() < k) le.push(x);
            else if (le.top() < x) {
                le.pop();
                le.push(x);
            }
        }
    }
    ll kq = -1;
    if (chan.size() == k) {
        ll tong = 0;
        while (!chan.empty()) {
            tong += chan.top();
            chan.pop();
        }
        kq = max(kq,tong);
    }
    if (le.size() == k) {
        ll tong = 0;
        while (!le.empty()) {
            tong += le.top();
            le.pop();
        }
        kq = max(kq,tong);
    }
    cout << kq;
}