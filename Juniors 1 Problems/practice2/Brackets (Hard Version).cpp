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


bool checkRegular(string text) {
    bool regular = false;
    int n = text.size();
    stack<char> cont;

    cont.push(text[0]);
    for (int i = 1; i < n; i++) {
        char bottom;
        if (!cont.empty()) {
            bottom = cont.top();
        }

        if (!cont.empty() && text[i] == ')' && bottom == '(') {
            cont.pop();
        }
        else if (!cont.empty() && text[i] == ']' && bottom == '[') {
            cont.pop();
        }
        else if (!cont.empty() && text[i] == '}' && bottom == '{') {
            cont.pop();
        }
        else {
            cont.push(text[i]);
        }

        if (i == n - 1 && cont.empty()) {
            regular = true;
        }
        else {
            regular = false;
        }
    }
    return regular;
}

int main() {
    speed();
    
    string text;
    cin >> text;
    if (checkRegular(text)) {
        cout << "yes";
    }
    else {
        cout << "no";
    }
}
