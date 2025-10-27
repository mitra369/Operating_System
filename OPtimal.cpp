#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ve vector
using namespace std;
int main()
{
    cout << "Enter the number of reference string: ";
    ll n;
    cin >>n;
    ve<ll> str(n);
    cout << "Enter the value of reference string: \n";
    for(ll i = 0; i<n; ++i)
    {
        cin >> str[i];
    }
    ll m;
    cout << "Enter the size of queue: ";
    cin >>m;
    ve<ll> qu(m);
    ll co=m;
    for(int i = 0; i<m; ++i)
    {
        qu[i]=str[i];

        cout << str[i] << "  ";
        for(int j = 0;j<i+1;++j)
        {
            cout << qu[j] << " ";
        }
        cout << endl;
    }
    for(int i = m; i<n; ++i)
    {

        ll flag = -1;
        for(int j = 0; j<m; ++j)
        {
            if(str[i]==qu[j])
            {
                flag = 1;
            }
        }
        if(flag==-1)
        {
            vector<ll> te(m,-1);
            ll co1=0;
            for(int j = i; j<n; ++j)
            {
                if(co1==m-1)
                {
                    break;
                }
                else
                {
                    for(int z =0; z<m; ++z)
                    {
                        if(str[j]==qu[z])
                        {
                            te[z] = 1;
                            co1++;
                        }
                    }
                }
            }
            for(int j = 0; j<m; ++j)
            {
                if(te[j]==-1)
                {
                    qu[j]=str[i];
                    break;
                }
            }
            co++;
        }
        cout << str[i] << "  ";
        for(int j = 0;j<m;++j)
        {
            cout << qu[j] << " ";
        }
        if(flag==-1)
        cout << endl;
        else
        cout <<"Not" << endl;

    }

    cout << "The total page fault is: " <<co <<endl;
}
