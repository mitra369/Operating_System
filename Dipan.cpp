#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void Solve() {
    ll n, m; 
    cout<<"Enter process number"<<endl;
    cin >> n;   
    cout<<"Enter resourse number"<<endl;
    cin >> m;
    cout<<"Enter the Allocation Resourses"<<endl;
    vector<vector<ll>> allocation(n, vector<ll>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> allocation[i][j];
        }
    }
    cout<<"Enter the Maximum Resourses"<<endl;
    vector<vector<ll>> max_need(n, vector<ll>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> max_need[i][j];
        }
    }
    cout<<"Enter the available Resourses"<<endl;
    vector<ll> available(m);
    for (int i = 0; i < m; i++) {
        cin >> available[i];
    }
    //need Resourses
    vector<vector<ll>> need(n, vector<ll>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            need[i][j] = max_need[i][j] - allocation[i][j];
            if (need[i][j] < 0) need[i][j] = 0;
        }
    }
    cout << "\nAllocation :\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i << ": ";
        for (int j = 0; j < m; j++) {
            cout << allocation[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMaximum allocation:\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i << ": ";
        for (int j = 0; j < m; j++) {
            cout << max_need[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nNeed Allocation:\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << i << ": ";
        for (int j = 0; j < m; j++) {
            cout << need[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nAvailable Resources: ";
    for (int i = 0; i < m; i++) {
        cout << available[i] << " ";
    }
    cout << endl;
    vector<bool> finished(n, false);
    vector<ll> safe_sequence;
    vector<ll> work = available;
    bool found_process;
    while (safe_sequence.size() < n) {
        found_process = false;
        for (int i = 0; i < n; i++) {
            if (!finished[i]) {
                bool can_allocate = true;
                for (int j = 0; j < m; j++) {
                    if (need[i][j] > work[j]) {
                        can_allocate = false;
                        break;
                    }
                }

                if (can_allocate) {
                    cout << "\nProcess P" << i << " is executing.";
                    cout << "\nNeed: ";
                    for (int j = 0; j < m; j++) cout << need[i][j] << " ";
                    cout << "\nAvailable before: ";
                    for (int j = 0; j < m; j++) cout << work[j] << " ";

                    for (int j = 0; j < m; j++) {
                        work[j] += allocation[i][j];
                    }

                    cout << "\nAvailable after: ";
                    for (int j = 0; j < m; j++) cout << work[j] << " ";
                    cout << "\n";

                    safe_sequence.push_back(i);
                    finished[i] = true;
                    found_process = true;
                    break;
                }
            }
        }

        if (!found_process) break;
    }

    if (safe_sequence.size() == n) {
        cout << "\nSYSTEM IS IN SAFE STATE\n";
        cout << "Safe Sequence: ";
        for (int i = 0; i< safe_sequence.size(); i++) {
            cout << "P" << safe_sequence[i];
            if (i < safe_sequence.size() - 1) cout << " -> ";
        }
        cout << endl;
    } else {
        cout << "\nSYSTEM IS IN UNSAFE STATE\n";
        cout << "No safe sequence exists. Deadlock may occur!\n";
    }
}

int32_t main() 
{
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t = 1;
    while (t--) 
    {
        Solve();
    }
    return 0;
}
