#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using tiii = tuple<int, int, int>;
const int INF = 0x3f3f3f3f;
const int MOD = 1'000'000'007;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	int lmin = INT_MAX;
	int rmin = INT_MAX;
	bool isright = 0;
	for (int i = 0; i < n;i++)
	{
		int x;
		cin >> x;

		if (x == -1)
			isright = 1;
		else if (!isright)
			lmin = min(lmin, x);
		else
			rmin = min(rmin, x);
	}

	cout << lmin + rmin;

	return 0;
}