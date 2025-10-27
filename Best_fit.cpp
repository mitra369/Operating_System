#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ve vector
using namespace std;

int main()
{
    ll n,p;

    cout << "Enter number of fragmentation: ";
    cin >> n;

    cout << "Enter number of processes: ";
    cin >> p;

    ve<ll> fragmentation(n), brust_time(p), position(p,-1);

    cout << "Enter sizes for each fragmentation:" << endl;
    for (ll i = 0; i < n; i++)
    {
        cout << "f" << i+1 << ": ";
        cin >> fragmentation[i];
    }


    cout << "Enter burst times for each process:" << endl;
    for (ll i = 0; i < p; i++)
    {
        cout << "P" << i+1 << ": ";
        cin >> brust_time[i];
    }

    for (ll i = 0; i < p; i++)
    {
        int max = INT_MAX, pos = -1;
        for (ll j = 0; j < n; j++)
        {
            int difference =  fragmentation[j] - brust_time[i];
            if(difference< max && difference>=0 && fragmentation[j]!=-1)
            {
                pos=j;
                max=difference;
            }
        }
        if(pos!=-1)
        {
            position[i]=pos;
            fragmentation[pos]=-1;
        }
    }

    cout << "Process  Allocation_Slot" <<endl;

    for (ll i = 0; i < p; i++)
    {
        if(position[i]==-1)
        {
            cout << "p" << i+1 << "        Not Allocated" <<endl;
        }
        else
        {
            cout << "p" << i+1 << "        " << position[i] +1 <<endl;
        }
    }

}
