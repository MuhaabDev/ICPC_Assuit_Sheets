#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;

void speed() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}

int main() {
	speed();

	ll n, k;
	cin >> n >> k;
	vector<ll> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	// to print any number x where 
	// exactly k elements are less than or equal to x

	sort(arr.begin(), arr.end());
	if (k == 0) {
		if (arr[0] == 1) {
			cout << -1;
		}
		else {
			cout << 1;
		}
	}
	else if (arr[k - 1] != arr[k]) {
		cout << arr[k - 1];
	}
	else {
		cout << -1;
	}

}
