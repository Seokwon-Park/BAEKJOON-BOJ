#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using tiii = tuple<int, int, int>;
const int INF = 0x3f3f3f3f;
const int MOD = 1'000'000'007;

int n, m;
ll p[10];
int ans = INF;
ll mx;

int bitcount(ll x)
{
	int res = 0;
	while (x)
	{
		if (x % 2 == 1)
			res++;
		x /= 2;
	}
	return res;
}

void func(int x, int used, ll cur)
{
	if (x == n)
	{
		int cnt = bitcount(cur);
		if (mx <= cnt)
		{
			mx = cnt;
			ans = min(ans, used);
		}
		return;
	}
	func(x + 1, used + 1, cur | p[x]);
	func(x + 1, used, cur);
}


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> m;

	for (int i = 0; i < n;i++)
	{
		string s, x;
		cin >> s >> x;
		for (int j = 0; j < m;j++)
		{
			p[i] |= (ll)(x[j] == 'Y') << (x.size() - j - 1);
		}
	}

	func(0, 0, 0);

	cout << (ans ? ans : -1);

	return 0;
}