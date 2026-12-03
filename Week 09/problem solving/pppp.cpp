#include <iostream>
#include <vector>

using namespace std;

// DFS ফাংশন যা একটি গ্রুপের সব সদস্যকে খুঁজে বের করবে
void dfs(int node, vector<vector<int>> &adj, vector<bool> &visited, vector<int> &group)
{
    visited[node] = true;
    group.push_back(node); // বর্তমান ইনডেক্সটি গ্রুপে রাখা হলো

    for (int neighbor : adj[node])
    {
        if (!visited[neighbor])
        {
            dfs(neighbor, adj, visited, group);
        }
    }
}

int main()
{
    int n = 4; // স্ট্রিংয়ের দৈর্ঘ্য (0 থেকে n-1 পর্যন্ত ইনডেক্স)
    vector<vector<int>> pairs = {{0, 3}, {1, 2}};

    // ১. গ্রাফ তৈরি করা
    vector<vector<int>> adj(n);
    for (auto &p : pairs)
    {
        adj[p[0]].push_back(p[1]);
        adj[p[1]].push_back(p[0]);
    }

    vector<bool> visited(n, false);
    vector<vector<int>> allGroups; // সবগুলো গ্রুপ এখানে জমা থাকবে

    // ২. লুপ চালিয়ে প্রতিটি গ্রুপ আলাদা করা
    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            vector<int> currentGroup;
            dfs(i, adj, visited, currentGroup); // একটি গ্রুপ বের করা হলো
            allGroups.push_back(currentGroup);  // মূল লিস্টে গ্রুপটি যোগ করা হলো
        }
    }

    // আউটপুট: গ্রুপগুলো প্রিন্ট করে দেখা
    for (int i = 0; i < allGroups.size(); i++)
    {
        cout << "Group " << i + 1 << ": ";
        for (int idx : allGroups[i])
        {
            cout << idx << " ";
        }
        cout << endl;
    }

    return 0;
}
