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

	vector<int> v(n);
	for (int& i : v)
	{
		cin >> i;
	}

	vector<int> vote(n);
	for (int i = 0;i < m; i++)
	{
		int x;
		cin >> x;
		for (int j = 0; j < n; j++)
		{
			if (x >= v[j])
			{
				vote[j]++;
				break;
			}
		}
	}

	cout << max_element(vote.begin(), vote.end()) - vote.begin() + 1;


	return 0;
}