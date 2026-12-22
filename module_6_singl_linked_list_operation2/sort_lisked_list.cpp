#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void insert_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);
    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}
// print function
void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
};
// sort function
// Type-1
// void sort_linked_list(Node *head)
// {
//     for (Node *i = head; i->next != NULL; i = i->next)
//     {
//         for (Node *j = i->next; j != NULL; j = j->next)
//         {
//             if (i->val > j->val)
//             {
//                 swap(i->val, j->val);
//             }
//         }
//     }
// }

// Type-2
void sort_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp->next != NULL)
    {
        Node *tmp2 = tmp->next;
        while (tmp2 != NULL)
        {
            if (tmp->val < tmp2->val)
            {
                swap(tmp->val, tmp2->val);
            }
            tmp2 = tmp2->next;
        }
        tmp = tmp->next;
    }
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_tail(head, tail, val);
    }
    sort_linked_list(head);
    print_linked_list(head);
    return 0;
}