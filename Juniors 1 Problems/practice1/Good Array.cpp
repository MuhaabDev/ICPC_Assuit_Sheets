#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;


int main() {
	
	int n;
	cin >> n;

	vector<ll> a(n);
	unordered_map<ll, int> freq;

	ll sum = 0;

	for(int i = 0 ; i  < n; i++) {
		cin >> a[i];
		sum += a[i];
		freq[a[i]]++;
	}

    vector<int> ans;
	for (int i = 0; i < n; i++) {
		ll newSum = sum - a[i];
		freq[a[i]]--;
		if (freq[newSum / 2] >= 1 && newSum % 2 == 0) {
			ans.push_back(i+1);
		}
		freq[a[i]]++;
	}

	cout << ans.size() << endl;
	for(int i = 0; i < ans.size(); i++) {
		cout << ans[i] << " ";
	}
}