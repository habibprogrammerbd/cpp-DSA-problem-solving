
#include <bits/stdc++.h>
using namespace std;

int precedence(char op)
{
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return 0;
}

string infixToPostfix(string s)
{
    stack<char> st;
    string ans = "";

    for (char c : s)
    {

        if (isalnum(c))
        {
            ans += c;
            ans += ' ';
        }
        else if (c == '(')
        {
            st.push(c);
        }
        else if (c == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                ans += st.top();
                ans += ' ';
                st.pop();
            }
            st.pop();
        }
        else
        {
            while (!st.empty() && st.top() != '(' && precedence(st.top()) >= precedence(c))
            {
                ans += st.top();
                ans += ' ';
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty())
    {
        ans += st.top();
        ans += ' ';
        st.pop();
    }

    return ans;
}

int main()
{
    string s;
    cin >> s;

    cout << infixToPostfix(s) << endl;

    return 0;
}
