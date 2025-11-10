#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "enter number of memory blocks=>" << endl;
    cin >> n;

    cout << "enter each size of block=>" << endl;
    vector<int> blocksize(n);
    for (int i = 0; i < n; i++)
    {
        int size;
        cout << "enter size for=" << i + 1 << "block=>" << endl;
        cin >> size;
        blocksize[i] = size;
    }

    int process;
    cout << "enter number of process=>" << endl;
    cin >> process;
    cout << "enter each size of process=>" << endl;

    vector<int> processarr(process);
    for (int i = 0; i < process; i++)
    {
        int size;
        cout << "enter size for=" << i + 1 << "process=>" << endl;
        cin >> size;
        processarr[i] = size;
    }

    vector<int> allocation(process, -1);
    for (int i = 0; i < process; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (processarr[i] <= blocksize[j])
            {
                allocation[i] = j;
                blocksize[j] -= processarr[i];
                break;
            }
        }
    }

    for (int i = 0; i < process; i++)
    {
        if (allocation[i] != -1)
            cout << "Block " << allocation[i] + 1 << endl;
        else
            cout << "Not Allocated\n";
    }
    return 0;
}