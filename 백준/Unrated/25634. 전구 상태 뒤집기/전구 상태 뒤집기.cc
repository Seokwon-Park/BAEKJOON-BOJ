#include <bits/stdc++.h>
#include <ranges>

using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using tiii = tuple<int, int, int>;
const int INF = 0x3f3f3f3f;
const int MOD = 1'000'000'009;

int dp[5005][642];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	vector<int> v(n);

	for (int i = 0; i < n;i++)
	{
		cin >> v[i];
	}

	ll base = 0;
	ll cur = 0;
	ll best = -INF;

	for (int i = 0; i < n;i++)
	{
		int x;
		cin >> x;
		
		base += x ? v[i] : 0;
		ll k = x ? -v[i] : v[i];

		cur = max(cur + k, k);
		best = max(best, cur);
	}

	cout << base + best;

	return 0;
}