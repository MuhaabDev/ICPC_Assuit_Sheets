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

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        queue<int> mainStreet;
        stack<int> sideStreet;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            mainStreet.push(x);
        }

        bool possible = true;
        int target = 1;

        while (!mainStreet.empty()) {
            if (mainStreet.front() == target) {
                mainStreet.pop();
                target++;

                while (!sideStreet.empty() && sideStreet.top() == target) {
                    sideStreet.pop();
                    target++;
                }
            }
            else {
                if (!sideStreet.empty() && (mainStreet.front() > sideStreet.top())) {
                    possible = false;
                    break;
                }
                else{
                    sideStreet.push(mainStreet.front());
                    mainStreet.pop();
                }
            }
        }

        if (possible) {
            cout << "YES" << nl;
        }
        else {
            cout << "NO" << nl;
        }
    }

}
