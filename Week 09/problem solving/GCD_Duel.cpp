
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll lcmCap(ll a, ll b, ll k)
{
    ll g = gcd(a, b);

    if (a / g > k / b)
        return k + 1;

    return a / g * b;
}

void solve()
{
    int n;
    ll k;
    cin >> n >> k;

    vector<ll> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];


    

    vector<ll> pre(n + 1, 1), suf(n + 1, 1);

    for (int i = 0; i < n; i++)
        pre[i + 1] = lcmCap(pre[i], a[i], k);

    for (int i = n - 1; i >= 0; i--)
        suf[i] = lcmCap(suf[i + 1], a[i], k);

    int cnt = 0;
    bool possible = false;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 1)
            continue;

        bool ok = true;

        for (int j = 0; j < n; j++)
        {
            if (i != j && gcd(a[i], a[j]) != 1)
            {
                ok = false;
                break;
            }
        }

        if (ok)
        {
            cnt++;

            ll otherLCM = lcmCap(pre[i], suf[i + 1], k);

            if (otherLCM <= k)
                possible = true;
        }
    }

    if (possible && cnt % 2 == 1)
        cout << "Alice\n";
    else
        cout << "Bob\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
