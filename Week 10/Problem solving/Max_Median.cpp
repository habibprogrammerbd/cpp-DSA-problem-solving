#include <bits/stdc++.h>
using namespace std;

int main() {
	
	int t;std::cin >> t;
	while(t--)
	{
	        int n;
	        cin >> n;
	        std::vector<int> a(n);
	        std::vector<int> b(n);
	        
	        for(int i = 0; i < n; i++)
	        {
	                cin >> a[i];
	        }
	        for(int i = 0; i < n; i++)
	        {
	                cin >> b[i];
	        }
	        
	        std::sort(a.begin(), a.end());
	        std::sort(b.begin(), b.end());
	        
	        
	        int ans = INT_MAX;
	        
	        for(int i = n/2; i < n; i++)
	        {
	                int j = n -1-(i-n/2);
	                ans = std::min(ans, a[i] + b[j]);
	        }
	        
	        cout << ans << endl;
	}

}
