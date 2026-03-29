#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, f, start, length;

    cout << "Enter total number of disk blocks: ";
    cin >> n;

    vector<int> block(n, 0);

    cout << "Enter number of files: ";
    cin >> f;

    for (int i = 0; i < f; i++)
    {
        cout << "Enter starting block: ";
        cin >> start;

        cout << "Enter file length: ";
        cin >> length;

        bool allocated = true;

        for (int j = start; j < start + length; j++)
        {
            if (j >= n || block[j] == 1)
            {
                allocated = false;
                break;
            }
        }

        if (allocated)
        {
            cout << "Allocated blocks: ";
            for (int j = start; j < start + length; j++)
            {
                block[j] = 1;
                cout << j << " ";
            }
            cout << endl;
        }
        else
        {
            cout << "Allocation not possible\n";
        }
    }

    return 0;
}
