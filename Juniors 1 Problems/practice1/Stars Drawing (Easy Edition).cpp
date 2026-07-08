#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
typedef long long ll;

int n, m;

void check(vector<vector<char>> &grid , vector<vector<bool>>& cb, int i, int j , vector<int> &x,vector<int> &y, vector<int> &s) {
	int count = 0;
	while (i + 1 + count < n && i - 1 - count >= 0 && j + 1 + count < m && j - 1 - count >= 0) {
		if (grid[i + 1 + count][j] == '*' && grid[i - 1 - count][j] == '*' && grid[i][j] == '*'
			&& grid[i][j + 1 + count] == '*' && grid[i][j - 1 - count] == '*') {

			cb[i + 1 + count][j] = false;
			cb[i - 1 - count][j] = false;
			cb[i][j + 1 + count] = false;
			cb[i][j - 1 - count] = false;
			cb[i][j] = false;
			count++;
		}
		else {
			break;
		}
	}
	if (count > 0) {
		x.push_back(i + 1);
		y.push_back(j + 1);
		s.push_back(count);
	}
}

int main() {
	
	cin >> n >> m;
	vector<vector<char>> grid(n, vector<char>(m));
	vector<vector<bool>> cB(n, vector<bool>(m));
	vector<int> x , y ,s;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> grid[i][j];
			if(grid[i][j] == '*'){
				cB[i][j] = true;
			}
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			check(grid ,cB , i, j ,x, y, s);
		}
	}

	bool possible = true;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if(cB[i][j] == true && grid[i][j] == '*'){
				possible = false;
				break;
			}
		}
	}
	if(possible == false){
		cout << -1 << endl;
	}
	else {
		cout << x.size() << endl;
		for(int i = 0 ; i < x.size(); i++){
			cout << x[i] << " " << y[i] << " " << s[i] << endl;
		}
	}
}
