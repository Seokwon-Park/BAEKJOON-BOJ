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

	string a, b;
	cin >> a >> b;


	int before = stoi(a);
	int after = stoi(b + a);

	bool b1 = 1;
	bool b2 = 1;
	for (int i = 2; i * i <= before; ++i)
	{
		if (before % i == 0)
		{
			b1 = false;
		}
	}
	for (int i = 2; i * i <= after; ++i)
	{
		if (after % i == 0)
		{
			b2 = false;
		}
	}

	if (b1 && b2) cout << "Yes";
	else cout << "No";


	return 0;
}