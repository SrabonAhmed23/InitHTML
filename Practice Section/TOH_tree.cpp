#include <iostream>
using namespace std;
int stepCount = 0;
void TOHTree(int n, char from, char to, char aux, int level = 0)
{
    for (int i = 0; i < level; i++)
    {
        cout << "  ";
    }
    cout << "TOH(" << n << "," << from << "," << to << "," << aux << ")" << endl;
    if (n == 1)
    {
        for (int i = 0; i < level + 1; i++)
        {
            cout << "  ";
        }
        cout << from << " ~> " << to << endl;
        stepCount++;
        return;
    }
    TOHTree(n - 1, from, aux, to, level + 1);
    for (int i = 0; i < level + 1; i++)
    {
        cout << "  ";
    }
    cout << from << " ~> " << to << endl;
    stepCount++;
    TOHTree(n - 1, aux, to, from, level + 1);
}
int main()
{
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    TOHTree(n, 'A', 'C', 'B');
    cout << "Total moves: " << stepCount << endl;
    return 0;
}
