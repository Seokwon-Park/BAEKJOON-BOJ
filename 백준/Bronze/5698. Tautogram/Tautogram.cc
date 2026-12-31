#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using tiii = tuple<int, int, int>;
const int INF = 0x3f3f3f3f;
const int MOD = 1'000'000'007;
//const int MOD = 987'654'321;
template <typename key, typename value>
using Hash = unordered_map<key, value>;

int ctoix(char c)
{
	if (c >= 'a' && c <= 'z')
	{
		return c - 'a';
	}
	else
	{
		return c - 'A';
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	string s;
	while (getline(cin, s))
	{
		if (s == "*") break;
		istringstream iss(s);
		string tmp;
		int cmp = ctoix(s[0]);
		while (getline(iss, tmp, ' '))
		{
			int ix = ctoix(tmp[0]);
			if (ix != cmp)
			{
				cmp = -1;
				break;
			}
		}
		cout << (cmp == -1 ? 'N' : 'Y') << '\n';
	}

	return 0;
}
