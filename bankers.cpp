#include <iostream>
using namespace std;

int main()
{
    int n = 5, m = 3;
    int alloc[5][3] = {{0, 1, 0}, {2, 0, 0}, {3, 0, 2}, {2, 1, 1}, {0, 0, 2}};
    int max[5][3] = {{7, 5, 3}, {3, 2, 2}, {9, 0, 2}, {2, 2, 2}, {4, 3, 3}};
    int avail[3] = {3, 3, 2};

    int need[5][3], finish[5] = {0}, safeSeq[5], ind = 0;

    // Calculate Need Matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            if (finish[i] == 0)
            {
                int j;
                for (j = 0; j < m; j++)
                    if (need[i][j] > avail[j])
                        break;

                if (j == m)
                {
                    for (int y = 0; y < m; y++)
                        avail[y] += alloc[i][y];
                    safeSeq[ind++] = i;
                    finish[i] = 1;
                }
            }
        }
    }

    bool safe = true;
    for (int i = 0; i < n; i++)
        if (!finish[i])
            safe = false;

    if (safe)
    {
        cout << "SAFE Sequence: ";
        for (int i = 0; i < n; i++)
            cout << "P" << safeSeq[i] << (i == n - 1 ? "\n" : " -> ");
    }
    else
        cout << "System is NOT SAFE\n";

    return 0;
}
