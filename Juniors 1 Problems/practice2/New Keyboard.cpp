#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;

    while (getline(cin, s)) {
        list<string> parts;
        string cur;
        bool home = false;

        for (char c : s) {
            if (c == '[' || c == ']') {
                if (home)
                    parts.push_front(cur);
                else
                    parts.push_back(cur);

                cur.clear();
                home = (c == '[');
            }
            else {
                cur += c;
            }
        }

        if (home)
            parts.push_front(cur);
        else
            parts.push_back(cur);

        for (auto &x : parts)
            cout << x;

        cout << '\n';
    }
}