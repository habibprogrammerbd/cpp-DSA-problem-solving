#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<int,int> x;

   for (int i = 0; i < 5; i++)
   {
     int c;
     cin >> c;

     x[c]++;
   }

   for(auto [l,u] : x) cout << l << endl;
   
   

    return 0;
}