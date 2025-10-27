#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define ff first
#define ss second
using namespace std;
const long long int M = 1e9 + 7;
int main()
{
   
    int n;
    cout<<"Enter the number of process= "<<endl;
    cin>>n;

    int burst[n],process[n];

    for(int i=0;i<n;i++)
    {
        cout<<"Enter burst time for process "<<i+1<<" :";
        cin>>burst[i];
        process[i]=i+1;

    }

    for(int i=0;i<n-1; i++)
    {
        int minindex=i;

        for(int j=i+1; j<n;j++)
        {
            if(burst[j]<burst[minindex])
            {
                minindex=j;
            }
        }
        swap(burst[i],burst[minindex]);
        swap(process[i],process[minindex]);

    }

    int waiting[n], totalwaiting=0;
    waiting[0]=0;

    for(int i=1;i<n;i++)
    {
        waiting[i]= waiting[i-1]+burst[i-1];
        totalwaiting+=waiting[i];

    }

    cout<<"/n Process   Burst   Waiting \n";
    for(int i=0; i<n;i++)
    {
        cout<<" P"<<i+1<<"        "<<burst[i]<<"          "<<waiting[i]<<endl;
    }
    
    double avgwaiting= double(totalwaiting)/n;
    cout<<"Average waitig time is= "<<avgwaiting<<endl;


    
    return 0;
}