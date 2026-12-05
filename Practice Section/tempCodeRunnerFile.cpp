#include <iostream>
using namespace std;

int n, m;
int w[100], x[100];
void printSubset(int k)
{
    cout << "{ ";
    for (int i = 1; i <= k; i++)
    {
        if (x[i] == 1)
            cout << w[i] << " ";
    }
    cout << "}" << endl;
}
void SumOfSub(int s, int k, int r)
{
    x[k] = 1;

    if (s + w[k] == m)
    {
        printSubset(k);
    }
    else if (k < n && (s + w[k] + w[k + 1] <= m))
    {
        SumOfSub(s + w[k], k + 1, r - w[k]);
    }

    if (k < n &&
        (s + r - w[k] >= m) &&
        (s + w[k + 1] <= m))
    {
        x[k] = 0;
        SumOfSub(s, k + 1, r - w[k]);
    }
}

int main()
{
    cout << "Enter number of elements: ";
    cin >> n;

    int total = 0;

    cout << "Enter weights in nondecreasing order:\n";
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i];
        total += w[i];
    }

    cout << "Enter target sum: ";
    cin >> m;

    cout << "\nSubsets having sum " << m << " are:\n";

    SumOfSub(0, 1, total);

    return 0;
}