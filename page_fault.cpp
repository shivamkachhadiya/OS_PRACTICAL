#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
using namespace std;

int pagefult(vector<int> &arr, int n, int f)
{
    int pagefult = 0;
    unordered_set<int> s;
    queue<int> q;
    for (int i = 0; i < n; i++)
    {
        if (s.size() < f)
        {
            if (s.find(arr[i]) == s.end())
            {
                s.insert(arr[i]);
                pagefult++;
                q.push(arr[i]);
            }
        }
        else
        {
            if (s.find(arr[i]) == s.end())
            {
                int front = q.front();
                s.erase(front);
                q.pop();
                s.insert(arr[i]);
                pagefult++;
            }
        }
    }

    return pagefult;
}

int main()
{
    int n;
    cout << "enter number of elements=>" << endl;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        arr[i] = val;
    }
    int f;
    cout << "enter frame size=>" << endl;
    cin >> f;
    int ans = pagefult(arr, n, f);
    cout << "page fult is=>" << ans << endl;
}