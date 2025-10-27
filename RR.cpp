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
    cout << "Enter the number of process= ";
    cin >> n;

    int process[n], burst[n], remain[n], wait[n] = {0};

    for (int i = 0; i < n; i++)
    {
        cout << "Enter burst time for P " << i + 1 << " :";
        cin >> burst[i];
        process[i] = i + 1;
        remain[i] = burst[i];
    }

    int quantum;
    cout << "Enter the value for quantum";
    cin >> quantum;

    int time = 0;
    bool done;

    while (true)
    {
        done =true;
        for (int i = 0; i < n; i++)
        {
            if (remain[i] > 0)
            {
                done =false;
                if (remain[i] > quantum)
                {
                    time += quantum;
                    remain[i] -= quantum;
                }
                else
                {
                    time += remain[i];
                    wait[i] = time - burst[i];
                    remain[i] = 0;
                }
            }
        }
        if(done) break;
    }

    int total=0;
    cout<<"\nProcess Waiting Time\n";
    for(int i=0;i<n;i++)
    {
        cout<<"P"<<i+1<<"           "<<wait[i]<<endl;
        total+=wait[i];
    }

    double avg= double(total)/n;
    cout<<"Average time= "<<avg<<endl;

    return 0;
}