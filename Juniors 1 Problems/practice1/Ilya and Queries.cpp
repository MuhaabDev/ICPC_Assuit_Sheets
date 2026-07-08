#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
using namespace std;

typedef long long ll;

void speed() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
}

int main() {
    speed();

    string s;
    cin >> s;

    vector<int> prfx(s.size() + 1 , 0); // from 0 to size
    for (int i = 0; i < s.size(); i++) {
        if (i != s.size() - 1 && s[i] == s[i + 1]) {
            prfx[i + 1] = 1 + prfx[i];
        }
        else {
            prfx[i + 1] = prfx[i];
        }
        //cout << prfx[i] << " ";
    }
    //cout << prfx[s.size()] << endl;
    int q;
    cin >> q;
    
    while (q--) {
        int l, r;
        cin >> l >> r;
        if (r == l + 1) {
            if (s[r - 1] == s[r - 2]) {
                cout << 1 << "\n";
            }
            else {
                cout << 0 << "\n";
            }
        }
        else {
            cout << prfx[r-1] - prfx[l-1] << "\n";
        }
    }
}
// 0 1 2 3 4 5 6
//   . . . . . .
// 0 1 2 3 4 5

//   # . . # # #
// 0 1 2 3 4 5 6  , size : 7 
// 0 0 1 1 2 3 