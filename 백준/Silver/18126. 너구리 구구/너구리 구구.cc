#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using tiii = tuple<int, int, int>;
const int INF = 0x3f3f3f3f;
const int MOD = 1'000'000'007;


vector<pii> adj[5005];
bool v[5005];
ll b[5005];

ll bfs()
{
	ll res = 0;
	queue<int> q;
	q.push(1);
	v[1] = 1;
	b[1] = 0;
	while (!q.empty())
	{
		int cur = q.front();
		q.pop();
		for (auto [nxt, cost] : adj[cur])
		{
			if (v[nxt]) continue;
			q.push(nxt);
			b[nxt] = b[cur] + cost;
			res = max(res, b[nxt]);
			v[nxt] = 1;
		}
	}
	return res;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;

	fill(b, b + n + 1, INF);


	for (int i = 0; i < n - 1; i++)
	{
		int a, b, c;
		cin >> a >> b >> c;
		adj[a].push_back({ b, c });
		adj[b].push_back({ a, c });
	}

	cout << bfs();

	return 0;
}