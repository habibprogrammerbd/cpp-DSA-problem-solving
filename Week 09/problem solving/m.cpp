#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
int ans = 0;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x = 1 % 10;

    ans += x;

    int y = 2 % 10;

    cout << ans + y;

    return 0;
}