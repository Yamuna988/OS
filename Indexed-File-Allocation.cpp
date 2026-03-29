#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n, f, indexBlock, length;

    cout << "Enter total number of disk blocks: ";
    cin >> n;

    vector<int> block(n, 0);

    cout << "Enter number of files: ";
    cin >> f;

    for(int i = 0; i < f; i++)
    {
        cout << "Enter index block: ";
        cin >> indexBlock;

        if(block[indexBlock] == 1)
        {
            cout << "Index block already allocated\n";
            continue;
        }

        block[indexBlock] = 1;

        cout << "Enter number of blocks: ";
        cin >> length;

        cout << "Enter block numbers: ";

        for(int j = 0; j < length; j++)
        {
            int b;
            cin >> b;

            if(b >= n || block[b] == 1)
            {
                cout << "Block " << b << " not available\n";
            }
            else
            {
                block[b] = 1;
                cout << b << " ";
            }
        }

        cout << endl;
    }

    return 0;
}
