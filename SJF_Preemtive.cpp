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
    cout << "Enter the number of process= " << endl;
    cin >> n;

    int burst[n], arrival[n], process[n], waiting[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter burst time for p" << " :" << endl;
        cin >> burst[i];

        cout << "Enter arrival time for P" << " :" << endl;
        cin >> arrival[i];
        process[i] = i + 1;
        
        waiting[i] = 0;
    }

    int completetime[n], timeleft[n];

    for (int i = 0; i < n; i++)
    {
        timeleft[i] = burst[i];
        completetime[i] = 0;
    }

    int time = 0, complete = 0;
    while (complete < n)
    {
        int minimumtime = INT_MAX;
        int index = -1;

        for (int i = 0; i < n; i++)
        {
            if (arrival[i] <= time && timeleft[i] > 0 && timeleft[i] < minimumtime)
            {
                minimumtime = timeleft[i];
                index = i;
            }
        }

        if (index != -1)
        {
            timeleft[index]--;
            time++;

            if (timeleft[index] == 0)
            {
                completetime[index] = time;
                complete++;
                waiting[index] = completetime[index] - arrival[index] - burst[index];

                if (waiting[index] < 0)
                {
                    waiting[index] = 0;
                }
            }
        }
        else
        {
            time++;
        }
    }

    int total = 0;
    for (int i = 0; i < n; i++)
    {
        total += waiting[i];
    }

    double avg = double(total) / n;

    cout << "/n Process   Burst   Arrival   Waiting \n";
    for (int i = 0; i < n; i++)
    {
        cout << " P" << i + 1 << "        " << burst[i] << "          " << arrival[i] << "          " << waiting[i] << endl;
    }

    cout<<"Average time ="<<avg<<endl;
    return 0;
}