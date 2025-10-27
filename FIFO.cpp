#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ve vector
using namespace std;
int main()
{
    ll n;
    cin >> n;
    ve<ll> str(n);

    for (int i = 0; i < n; i++)
    {
        cin >> str[i];
    }

    ll m;
    cin >> m;
    ve<ll> qu(m);
    ll co = m;

    for (int i = 0; i < m; i++)
    {
        qu[i] = str[i];
        cout << str[i] << " ";

        for (int j = 0; j < i + 1; j++)
        {
            cout << qu[j] << " ";
        }

        cout << endl;
    }

    for (int i = m; i < n; i++)
    {
        ll flag = -1;
        for (int j = 0; j < m; j++)
        {
            if (str[i] == qu[j])
            {
                flag = 1;
            }
        }

        if (flag == -1)
        {
            for (int k = 0; k < m - 1; k++)
            {
                qu[k] = qu[k + 1];
            }
            qu[m - 1] = str[i];
            co++;
        }

        cout << str[i] << " ";
        for (int j = 0; j < m; j++)
        {
            cout << qu[j] << " ";
        }
        cout << endl;
    }

    cout << "Page fault= " << co << endl;
}