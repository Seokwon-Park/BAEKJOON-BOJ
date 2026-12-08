#include <bits/stdc++.h>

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

	ull n;
	cin >> n;

	int x = 0;
	while (n % 2 == 0)
	{
		n /= 2;
		x++;
	}

	cout << 64 - x;
	
	return 0;
}