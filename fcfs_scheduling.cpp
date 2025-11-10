#include <iostream>
#include <vector>

using namespace std;
struct process
{
    int id;
    int at;
    int bt;
    int ct;
    int tat;
    int wt;
};
void cal_ct(vector<process> &arr, int n)
{
    arr[0].ct = arr[0].bt;
    for (int i = 1; i < n; i++)
    {
        arr[i].ct = arr[i].bt + arr[i - 1].ct;
    }
}
void cal_tat(vector<process> &arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i].tat = arr[i].ct - arr[i].at;
    }
}
void cal_wt(vector<process> &arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i].wt = arr[i].tat - arr[i].bt;
    }
}
int main()
{
    vector<process> arr = {{1, 0, 5}, {2, 1, 3}, {3, 2, 2}};
    int n = 3;
    cal_ct(arr, n);
    cal_tat(arr, n);
    cal_wt(arr, n);
    long double avgtat = 0;
    for (int i = 0; i < n; i++)
    {
        avgtat += arr[i].tat;
    }
    cout << "avrage turn around time is=>" << avgtat / n << endl;
    long double avgwt = 0;
    for (int i = 0; i < n; i++)
    {
        avgwt += arr[i].wt;
    }
    cout << "avrage waiting time is=>" << avgwt / n << endl;
    // for (int i = 0; i < n; i++)
    // {
    //     cout << arr[i].ct;
    // }
}
