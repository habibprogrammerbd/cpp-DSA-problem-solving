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
int x = 1;


int solve(int n, int val, vector<int> &a)
{

    int st = 0, end = n - 1;
    int mid;
    int found = -1;

    while (st <= end)
    {
        mid = st + (end - st) / 2;

        if (a[mid] == val)
        {
            found = mid;
            end = mid - 1;
        }
        else if (a[mid] < val)
        {
            st = mid + 1;
        }
        else
            end = mid - 1;
    }

    return found;

    // for(auto x : a) cout << x << endl;
}

signed main()
{
    fast_io

        while (true)
    {
        int n, k;
        cin >> n >> k;
        
        if (n == 0 && k == 0)
        {
            return 0;
        }
        else
        {
            vi a(n);
            input(a);
            sort(all(a));

            cout << "CASE# " << x++ << ":\n";

            while (k--)
            {
                int val;
                cin >> val;

                int ans = solve(n, val, a);
                if (ans == -1)
                {
                    cout << val << " " << "not found\n";
                }
                else
                    cout << val << " " << "found at" << " " << ans + 1 << endl;
            }
        }
    }

    return 0;
}