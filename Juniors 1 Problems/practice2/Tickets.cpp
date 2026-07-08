#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#include <stack>
#include <queue>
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
    queue<int> q;
    for (int i = 0; i < n; i++) {
        int  a, b;
        cin >> a >> b;
        
        if (a == 1) {
            q.push(b);
        }
        else {
            if (b == q.front()) {
                cout << "Yes" << nl;
            }
            else {
                cout << "No" << nl;
            }
            q.pop();
        }
    }
}
