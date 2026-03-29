#include <iostream>
using namespace std;

struct node
{
    int block;
    node* next;
};

int main()
{
    int n;
    cout << "Enter number of blocks: ";
    cin >> n;

    node* head = NULL;
    node* temp = NULL;

    cout << "Enter block numbers:\n";

    for(int i = 0; i < n; i++)
    {
        node* newnode = new node;

        cin >> newnode->block;
        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    cout << "Linked Allocation: ";

    temp = head;

    while(temp != NULL)
    {
        cout << temp->block << " -> ";
        temp = temp->next;
    }

    cout << "NULL";

    return 0;
}
