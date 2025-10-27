#include<iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter the number of processes: ";
    cin >> n;
    cout << "Enter the number of resources: ";
    cin >> m;

    int allocation[10][10], max[10][10], need[10][10], available[10], finish[10], safeSequence[10];

    cout << "Enter the Allocation Matrix:\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> allocation[i][j];

    cout << "Enter the Maximum Matrix:\n";
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> max[i][j];

    cout << "Enter the Available Resources:\n";
    for (int j = 0; j < m; ++j)
        cin >> available[j];

    for (int i = 0; i < n; ++i) {
        finish[i] = 0;
        for (int j = 0; j < m; ++j)
            need[i][j] = max[i][j] - allocation[i][j];
    }

    int count = 0;
    while (count < n) {
        bool found = false;

        for (int i = 0; i < n; ++i) {
            if (!finish[i]) {
                bool canAllocate = true;

                for (int j = 0; j < m; ++j) {
                    if (need[i][j] > available[j]) {
                        canAllocate = false;
                        break;
                    }
                }

                if (canAllocate) {
                    for (int j = 0; j < m; ++j)
                        available[j] += allocation[i][j];

                    safeSequence[count++] = i;
                    finish[i] = 1;
                    found = true;
                }
            }
        }

        if (!found) {
            cout << "System is not in a safe state.\n";
            return 1;
        }
    }

    cout << "System is in a safe state.\nSafe sequence is: ";
    for (int i = 0; i < n; ++i)
        cout << "P" << safeSequence[i] << " ";
    cout << endl;

    return 0;
}
