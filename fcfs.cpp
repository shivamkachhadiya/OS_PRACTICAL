#include <iostream>
#include <vector>
#include <iomanip> // for setw
using namespace std;

struct Process
{
    int pid; // Process ID
    int at;  // Arrival Time
    int bt;  // Burst Time
    int wt;  // Waiting Time
    int tat; // Turnaround Time
};

int main()
{
    int n;
    cout << "Enter number of processes: ";
    cin >> n;

    vector<Process> p(n);

    // Input process details
    for (int i = 0; i < n; i++)
    {
        p[i].pid = i + 1;
        cout << "Enter Arrival Time for P" << i + 1 << ": ";
        cin >> p[i].at;
        cout << "Enter Burst Time for P" << i + 1 << ": ";
        cin >> p[i].bt;
    }

    // Sort by Arrival Time (just in case)
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (p[i].at > p[j].at)
                swap(p[i], p[j]);
        }
    }

    // Calculate Waiting Time and Turnaround Time
    int currentTime = 0;
    for (int i = 0; i < n; i++)
    {
        if (currentTime < p[i].at)
            currentTime = p[i].at;
        p[i].wt = currentTime - p[i].at;
        p[i].tat = p[i].wt + p[i].bt;
        currentTime += p[i].bt;
    }

    // Display table
    cout << "\n\nProcess\tAT\tBT\tWT\tTAT\n";
    for (int i = 0; i < n; i++)
    {
        cout << "P" << p[i].pid << "\t"
             << p[i].at << "\t"
             << p[i].bt << "\t"
             << p[i].wt << "\t"
             << p[i].tat << "\n";
    }

    // Calculate average WT and TAT
    double totalWT = 0, totalTAT = 0;
    for (int i = 0; i < n; i++)
    {
        totalWT += p[i].wt;
        totalTAT += p[i].tat;
    }
    cout << "\nAverage Waiting Time: " << totalWT / n;
    cout << "\nAverage Turnaround Time: " << totalTAT / n << "\n";

    return 0;
}