#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#include <stack>
#include <queue>
#include <deque>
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

    stack<pair<ll, ll>> st;

    for (int i = 0; i < n; i++) {
        int op;
        cin >> op;

        if (op == 1) {
            ll x;
            cin >> x;

            if (st.empty())
                st.push({ x, x });
            else
                st.push({ x, max(x, st.top().second) });
        }
        else {
            st.pop();
        }

        cout << st.top().second << '\n';
    }
}
