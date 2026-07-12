#define _CRT_SECURE_NO_WARNINGS

#include <algorithm>
#include <deque>
#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include <vector>

using namespace std;
using ll = long long;
using ull = unsigned long long;

#define nl '\n'


void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();
    
    int n;
    cin >> n;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        arr[i] -= x;
    }

    sort(arr.begin(), arr.end());
    

    ll count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] <= 0) {
            ll target = 1 - arr[i];
            auto it = lower_bound(arr.begin(), arr.end(), target);
            count += arr.end() - it;
        }
        else {
            count += (n - 1) - i;
        }
    }
    cout << count;
}
//0 3 -2 5 -1
//-2 -1 0 3 5

//(-2,3)(-2,5)
//(-1,3)(-1,5)
//( 0,3)(0,5)
//