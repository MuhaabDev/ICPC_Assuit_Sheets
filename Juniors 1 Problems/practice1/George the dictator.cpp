#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;

const int OFFSET = 1000000;

void speed() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}

int main() {
	speed();

	ll n, k;
	cin >> n >> k;
	vector<ll> freq(2000004, 0);
	for (int i = 0; i < n; i++) {
		ll x;
		cin >> x;
		freq[x + OFFSET]++;
	}
	// 6 10
	// 5 5 5 5 5 5
	// 5 + 4 + 3 + 2 + 1
	ll count = 0 , freq_size = freq.size();
	for (int i = 0; i < freq_size; i++) {
		if (freq[i] > 0) { // freq[i] = 6 , i = OFFSET + 5
			ll value = i - OFFSET; // value = 5
			ll target = k - value; // target = 10 - 5 = 5
			ll idx = target + OFFSET;
			if (idx >= 0 && idx < freq_size && freq[idx] > 0) {
				if ((target + OFFSET) == i) {
					count += (freq[i] - 1) * (freq[i]) / 2;
				}
				else{
					count += (freq[target + OFFSET] * freq[i]);
					freq[target + OFFSET] = 0;
				}
				freq[i] = 0;
			}
		}
	}
	cout << count;
}
