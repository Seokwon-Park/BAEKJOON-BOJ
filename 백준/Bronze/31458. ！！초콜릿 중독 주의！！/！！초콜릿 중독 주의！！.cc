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

	int t;
	cin >> t;
	while (t--)
	{
		string s;
		cin >> s;
		
		int fr = 0;
		int ba = 0;
		for (int i = 0; i < s.size(); i++)
		{
			if (s[i] != '!') break;
			fr++;
		}
		bool res = s[fr] - '0';
		for (int i = fr + 1; i < s.size(); i++)
		{
			if (s[i] != '!') break;
			ba++;
		}

		if (ba > 0) res = 1;
		res = (fr % 2) ? !res : res;
			
		cout << res << '\n';
	}

	return 0;
}