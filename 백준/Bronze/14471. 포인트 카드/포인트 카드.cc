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

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n, m;
	cin >> n >> m;

	vector<pii> v;
	for (int i = 0; i < m;i++)
	{
		int a, b;
		cin >> a >> b;
		v.push_back({ a,b });
	}

	ranges::sort(v, greater<pii>());

	int ans = 0;
	for (int i = 0; i < m - 1; i++)
	{
		if (v[i].first < n)
			ans += n - v[i].first;
	}

	cout << ans;


	return 0;
}