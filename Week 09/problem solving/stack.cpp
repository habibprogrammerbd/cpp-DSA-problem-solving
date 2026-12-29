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

void solve()
{

    string s;
    getline(cin, s);
    stack<int> st;
    string val_val;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ')')
        {
            cout << "-------------END---------------\n";
            break;
        }

        if (s[i] != ' ' && s[i] != ',')
        {
            val_val.push_back(s[i]);
        }
        else
        {
            if (val_val != "*" && val_val != "/" && val_val != "-" && val_val != "+")
            {
                int val = stoi(val_val);
                st.push(val);

                stack<int> v = st;
                vector<int> a;
                while (!v.empty())
                {
                    a.push_back(v.top());
                    v.pop();
                }

                reverse(all(a));

                for (int va : a)
                    cout << va << ",";
                cout << endl;

                a.clear();
            }
            else
            {

                if (val_val != "*" || val_val != "/" || val_val != "-" || val_val != "+")
                {
                    int top1 = st.top();
                    st.pop();
                    int top2 = st.top();
                    st.pop();

                    if (val_val == "*")
                    {
                        int ans = top1 * top2;
                        st.push(ans);
                    }
                    else if (val_val == "-")
                    {
                        int ans = top2 - top1;
                        st.push(abs(ans));
                    }
                    else if (val_val == "/")
                    {
                        int ans = top2 / top1;
                        st.push(ans);
                    }
                    else if (val_val == "+")
                    {
                        int ans = top1 + top2;
                        st.push(ans);
                    }
                }

                stack<int> v = st;
                vector<int> a;
                while (!v.empty())
                {
                    a.push_back(v.top());
                    v.pop();
                }

                reverse(all(a));

                for (int va : a)
                    cout << va << ",";
                cout << endl;

                a.clear();
            }

            val_val.clear();

            
        }
    }
}

// cout << s;

signed main()
{
    fast_io

    // solve();
    unordered_map<int, int> p;

    p[5] = 7;
    cout << p.s
    return 0;
}