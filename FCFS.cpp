#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ff first
#define ss second
using namespace std;
const long long int M = 1e9 + 7;

int const MAX = 1000;

int main()
{
    int n;
    cout << "Insert the number of process" << endl;
    cin >> n;

    int burst[n], waiting[n];
    waiting[0] = 0;

    for (int i = 0; i < n; i++)
    {
        cout << "Insert the burst time of " << i + 1 << " :";
        cin >> burst[i];
    }

    for (int i = 1; i < n; i++)
    {
        waiting[i] = waiting[i - 1] + burst[i - 1];
    }

    cout << "\n Process   Burst time  Waiting time \n";
    for (int i = 0; i < n; i++)
    {
        cout<<" P"<<i+1<<"           "<<burst[i]<<"           "<<waiting[i]<<endl;

    }

    int total=0;
    for(int i=0;i<n;i++)
    {
        total+=waiting[i];
    }

    double average= double(total)/n;

    cout<<"Average waiting time = "<<average<<endl;

    return 0;
}