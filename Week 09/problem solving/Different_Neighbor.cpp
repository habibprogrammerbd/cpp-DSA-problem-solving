#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

// ---------------- Macros ----------------
#define fast_io                  \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);            \
    cout.tie(nullptr);
#define pb push_back
#define mkp make_pair
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define fi first
#define se second
#define sz(x) (int)((x).size())
#define endl '\n'
#define fl(i, n) for (int i = 0; i < (n); i++)
#define fr(i, n) for (int i = (n) - 1; i >= 0; i--)
#define tc     \
    int tt;    \
    cin >> tt; \
    while (tt--)

// ---------------- Typedefs ----------------
#define int long long

typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pll> vpll;
#define vvi vector<vector<int>>

// ---------------- Input and output ----------------
template <typename T>
void input(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}

template <typename T>
void output(vector<T> &v)
{
    for (auto &x : v)
        cin >> x;
}

// ---------------- Debug (local only) ----------------
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << (x) << '\n'
#else
#define debug(x)
#endif

// ---------------- PBDS ----------------
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// -----------------YES and NO-------------
inline void YES() { cout << "YES\n"; }
inline void NO() { cout << "NO\n"; }

// ---------------- Solve ----------------

// int left_search(vector<int> a, int st, int end, int val)
// {
//     int ans = 0;
//     while (st < end)
//     {
//         int mid = st + (end - st) / 2;

//         if (val != a[mid])
//         {
//             ans = mid;
//             end = mid - 1;
//         }
//         else
//             st = mid + 1;
//     }
//     return ans;
// }

// int right_search(vector<int> a, int st, int end, int val)
// {
//     int ans = 0;
//     while (st < end)
//     {
//         int mid = st + (end - st) / 2;

//         if (val != a[mid])
//         {
//             ans = mid;
//             st = mid + 1;
//         }
//         else
//             end = mid - 1;
//     }
//     return ans;
// }

void solve()
{
    int n;
    cin >> n;

    vi a(n);
    input(a);

    int i = 0;
    int idx = 1;

    while (i < n)
    {
        int j = i;

        while (j + 1 < n && a[j] == a[j + 1])
        {
            j++;
        }

        int ans = LLONG_MAX;

        if (i > 0)
        {
            ans = min(ans, i - (i - 1));
        }

        if (j + 1 < n)
        {
            ans = min(ans, (j + 1) - j);
        }

        for (int k = i; k <= j; k++)
        {
            int ans = LLONG_MAX;

            if (i > 0)
                ans = min(ans, k - (i - 1));

            if (j + 1 < n)
                ans = min(ans, (j + 1) - k);

            cout << ans << " ";
        }
        i = j + 1;
    }

    cout << endl;
}

signed main()
{
    fast_io

    solve();

    return 0;
}