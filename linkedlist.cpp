#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int value){
        data=value;
        next=NULL;
    }
};

int main()
{
    Node *head, *tail;
    head = tail = NULL;
    int arr[] = {2, 3, 4, 5, 6};
    for (int i = 0; i < 5; i++)
    {
        if (head == NULL)
        {
            head = new Node(arr[i]);
            tail = head;
        }
        else
        {
            tail = new Node(arr[i]);
            tail = tail->next;
        }
    }
    Node *temp = head;
    while (temp)
    {   cout<<"linked_list";
        cout << temp->data << "";
        temp = temp->next;
    }
}
