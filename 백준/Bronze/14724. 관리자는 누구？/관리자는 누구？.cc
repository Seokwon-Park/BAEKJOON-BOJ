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

	int n;
	cin >> n;
	vector<string> clubs = { "PROBRAIN", "GROW", "ARGOS", "ADMIN", "ANT", "MOTION", "SPG", "COMON", "ALMIGHTY" };

	vector<int> v;
	for (int i = 0; i < 9; i++)
	{
		int mx = 0;
		for (int j = 0; j < n; j++)
		{
			int x;
			cin >> x;
			mx = max(mx, x);
		}
		v.push_back(mx);
	}

	string s = clubs[max_element(v.begin(), v.end()) - v.begin()];
	cout << s;




	return 0;
}