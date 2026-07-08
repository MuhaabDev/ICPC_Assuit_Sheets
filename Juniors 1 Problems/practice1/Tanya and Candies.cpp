#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#define nl "\n"
#define ll long long
using namespace std;
void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<ll> p(n);// 0 to n-1
    for (int i = 0; i < n; i++) {
        int sign = (i % 2 == 0) ? 1 : -1;
        p[i] = arr[i] * (ll)sign + (i > 0 ? p[i - 1] : 0);
    }

    int count = 0;
    ll total = p[n - 1];
    vector<ll> prfx(n); // 0 to n-1
    for (int i = 0; i < n; i++) {
        ll before = (i > 0) ? p[i - 1] : 0; // P[-1] = 0
        prfx[i] = before - total + p[i];
        if (prfx[i] == 0) {
            count++;
        }
    }

    cout << count;
}