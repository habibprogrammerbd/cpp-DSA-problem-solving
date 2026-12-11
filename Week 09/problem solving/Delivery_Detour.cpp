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

int result = 0;
int n, sx, sy, ex, ey, bx, by;

void helper(vector<vector<int>> v, int row , int col, int count)
{

    if(row < 0 || col < 0 || col > n -1 || row > n -1)
    {
        return;
    }

    if(row == ex && col == ey)
    {
        result = min(result, count);
        return ;
    }



    if(v[row][col] == -1)
    {
        return;
    }


    helper(v, row +1, col, count+1);
    helper(v, row , col +1, count+1);
    helper(v, row -1, col , count+1);
    helper(v, row , col-1, count+1);

}

void solve()
{

    cin >> n >> sx >> sy >> ex >> ey >> bx >> by;
    sx--,sy--,ex--,ey--,bx--,by--;

    vector<vector<int>> v(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (bx  == i && by  == j)
            {
                v[i][j] = -1;
            }
            else
            {
                v[i][j] = 0;
            }
        }
    }


    helper(v,sx,sy,0);

    cout << result << endl;
}

signed main()
{
    fast_io

    tc{solve();}

    return 0;
}