#include <iostream>
#include <vector>

using namespace std;

int main()
{

    int blocksize;
    cout << "enter number of blocks=>" << endl;
    cin >> blocksize;

    vector<int> block(blocksize);
    cout << "enter blocks sizes=>" << endl;

    for (int i = 0; i < blocksize; i++)
    {
        int val;
        cin >> val;
        block[i] = val;
    }

    int process_size;
    cout << "enter number of process" << endl;
    cin >> process_size;

    vector<int> process(process_size);
    cout << "enter processes sizes=>" << endl;
    for (int i = 0; i < process_size; i++)
    {
        int val;
        cin >> val;
        process[i] = val;
    }

    vector<int> allocation(process_size, -1);
    // find best index
    int best_index;
    for (int i = 0; i < process_size; i++)
    {
        best_index = -1;
        for (int j = 0; j < blocksize; j++)
        {
            if (block[j] >= process[i])
            {
                if (best_index == -1)
                {
                    best_index = j;
                }
                else if (block[best_index] > block[j])
                {
                    best_index = j;
                }
            }
        }
        if (best_index != -1)
        {
            allocation[i] = best_index;
            block[best_index] -= process[i];
        }
    }

    cout << "\nProcess No.\tProcess Size\tBlock no.\n";
    for (int i = 0; i < process_size; i++)
    {
        cout << " " << i + 1 << "\t\t" << process[i] << "\t\t";
        if (allocation[i] != -1)
            cout << allocation[i] + 1;
        else
            cout << "Not Allocated";
        cout << endl;
    }

    return 0;
}