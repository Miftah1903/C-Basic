
#include <iostream>
using namespace std;

int main() {
    int a[10], b[10], rt[10];
    int wt[10], tat[10], compt[10];
    int i, smallest, rem = 0, time, n;
    double avg = 0, tt = 0, ct;

    cout << "Enter the number of Processes: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        cout << "Enter arrival time of process " << i + 1 << ": ";
        cin >> a[i];
    }

    for (i = 0; i < n; i++) {
        cout << "Enter burst time of process " << i + 1 << ": ";
        cin >> b[i];
        rt[i] = b[i]; // Copy burst time to remaining time
    }

    for (time = 0; rem != n; time++) {
        int minm = 1e9; // Big number
        smallest = -1;

        // Find process with smallest remaining time that has arrived
        for (i = 0; i < n; i++) {
            if (a[i] <= time && rt[i] > 0 && rt[i] < minm) {
                minm = rt[i];
                smallest = i;
            }
        }

        // If no process is ready at current time
        if (smallest == -1) {
            continue;
        }

        rt[smallest]--;  // Execute 1 time unit

        if (rt[smallest] == 0) {
            rem++;
            ct = time + 1;
            compt[smallest] = ct;
            wt[smallest] = ct - a[smallest] - b[smallest];
            tat[smallest] = ct - a[smallest];
        }
    }

    cout << "\nPID\tBurst\tArrival\tWaiting\tTurnaround\tCompletion\n";
    for (i = 0; i < n; i++) {
        cout << i + 1 << "\t" << b[i] << "\t" << a[i] << "\t" << wt[i]
             << "\t" << tat[i] << "\t\t" << compt[i] << endl;
        avg += wt[i];
        tt += tat[i];
    }

    cout << "\nTotal Waiting Time = " << avg;
    cout << "\nTotal Turnaround Time = " << tt;
    cout << "\n\nAverage Waiting Time = " << avg / n;
    cout << "\nAverage Turnaround Time = " << tt / n << endl;

    return 0;
}
