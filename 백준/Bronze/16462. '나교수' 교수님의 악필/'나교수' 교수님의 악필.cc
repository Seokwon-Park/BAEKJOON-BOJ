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



int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	int n;
	cin >> n;
	int res = 0;
	for(int i = 0; i< n;i++)
	{
		int x;
		cin >> x;
		int dec = 1;
		int val = 0;
		while (x)
		{
			int tmp = x % 10;
			if (tmp == 0 || tmp == 6 || tmp == 9)
			{
				val += 9 * dec;
			}
			else
			{
				val += tmp * dec;
			}
			x /= 10;
			dec *= 10;
		}
		if (val > 100) val = 100;
		res += val;
	}
	double ans = (double)res / n;
	cout << (int)(round(ans));

		return 0;
}
