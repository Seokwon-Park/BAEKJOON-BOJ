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
	string s;
	cin >> n >> s;

	string x = "rsefaqtdwczxvg";
	bool chk[256]{};
	for (auto c : x)
	{
		chk[c] = 1;
	}

	cout << chk[s.back()];

	return 0;
}