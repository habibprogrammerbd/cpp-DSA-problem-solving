#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long

template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int precedence(char val)
{
    if (val == '*' || val == '/')
    {
        return 2;
    }
    if (val == '-' || val == '+')
    {
        return 1;
    }

    return 0;
}

string infixToPostfix(string s)
{
    stack<char> st;
    string ans = "";

    for (char x : s)
    {
        if (isalnum(x))
        {
            ans += x;
            ans += ',';
        }
        else if (x == '(')
        {
            st.push(x);
        }
        else if (x == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                ans += st.top();
                st.pop();
                ans += ',';
            }
            st.pop();
            
        }
        else
        {
            while (!st.empty() && st.top() != '(' && precedence(st.top()) >= precedence(x))
            {
                ans += st.top();
                ans += ',';
                st.pop();
            }
            st.push(x);
        }
    }

    while (!st.empty())
    {
        ans += st.top();
        st.pop();
        ans += ',';
    }

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    cout << infixToPostfix(s) << endl;

    return 0;
}