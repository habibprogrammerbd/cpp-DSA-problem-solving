class Solution
{
public:
    int bulbSwitch(int n)
    {
        vector<int> bulb(n, 1);

        for (int i = 1; i < n; i++)
        {
            if (i % 2 != 0)
            {
                bulb[i] = 0;
            }
        }

        for (int i = 3; i < n; i++)
        {
            if ((i + 1) % 3 == 0)
            {
                if (bulb[i] == 0)
                    bulb[i] = 1;
                else
                    bulb[i] = 0;
            }
        }

        for (int i = 4; i * i < n; i++)
        {
            if (i % 4 == 0)
            {
                if (bulb[i - 1] == 0)
                    bulb[i - 1] = 1;
                else
                    bulb[i - 1] = 0;
            }
        }

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (bulb[i] == 1)
                ans++;
        }

        return ans;
    }
};