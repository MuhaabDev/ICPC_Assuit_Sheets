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

    deque<int> cont;
       bool reverse = true;
    for (int i = 0; i < n; i++) {
        string q;
        cin >> q;

        if (q == "toFront" ) {
            int num;
            cin >> num;
            if (reverse) {
                cont.push_front(num);
            }
            else {
                cont.push_back(num);
            }
        }
        else if (q == "push_back") {
            int num;
            cin >> num;
            if (reverse) {
                cont.push_back(num);
            }
            else {
                cont.push_front(num);
            }
        }
        else if (q == "front") {
            if (cont.empty()) {
                cout << "No job for Ada?" << nl;
            }
            else {
                if (reverse) {
                    cout << cont.front() << nl;
                    cont.pop_front();
                }
                else {
                    cout << cont.back() << nl;
                    cont.pop_back();
                }
            }
        }
        else if (q == "back") {
            if (cont.empty()) {
                cout << "No job for Ada?" << nl;
            }
            else {
                if (reverse) {
                    cout << cont.back() << nl;
                    cont.pop_back();
                }
                else {
                    cout << cont.front() << nl;
                    cont.pop_front();
                }
            }
        }
        else if (q == "reverse") {
            if (reverse) {
                reverse = false;
            }
            else {
                reverse = true;
            }
        }
    }
}
