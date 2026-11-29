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
	vector<int> x(n);
	vector<int> t(n);

	for (int i = 0; i < n;i++) cin >> x[i];
	for (int i = 0; i < n;i++) cin >> t[i];

	ll ans = 0;
	ans = max(x[n - 1], t[n - 1]); // 일단 제일 먼 집에서 수령을 한다
	int pos = x[n - 1];
	for (int i = n - 2; i >= 0; i--)
	{
		int gap = pos - x[i];
		if (ans + gap < t[i])
			ans = t[i];
		else
			ans += gap;
		pos = x[i];
	}
	ans += x[0];
	cout << ans;

	return 0;
}