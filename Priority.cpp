#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ff first
#define ss second
using namespace std;
const long long int M = 1e9 + 7;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cout << "Insert the number of process= " << endl;
    cin >> n;

    int burst[n], waiting[n], process[n], priority[n],order[n];

    for(int i=0;i<n;i++)
    {
        cout<<"Enter the burst time of P "<<i+1<<" :";
        cin>>burst[i];;
        cout<<"Enter the priority of P "<<i+1<<" :";
        cin>>priority[i];
        
        process[i]=i+1;
        order[i]=i;

    }

    for(int i=0;i<n-1; i++)
    {
        int index=i;
        for(int j=i+1; j<n;j++)
        {
            if(priority[j]<priority[index] || (priority[j]== priority[index] && order[j]<order[index] ))
            {
                index=j;
            }
        }
        swap(priority[i], priority[index]);
        swap(burst[i], burst[index]);
        swap(process[i], process[index]);
        swap(order[i], order[index]);
    }
    int total=0;
    waiting[0]=0;

    for(int i=1;i<n;i++)
    {
        waiting[i]=waiting[i-1]+burst[i-1];
        total+=waiting[i];
    }
    
    cout<<"\nProcess   Burst   Priority    Waiting"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"P"<<i+1<<"          "<<burst[i]<<"        "<<priority[i]<<"          "<<waiting[i]<<endl;
    }

    double avg= double(total)/n;
    cout<<"Average waiting time = "<<avg<<endl;

    
    
    return 0;
}